const CHAR = token(/\^([!-\[]|[\]-~]|\\[\\0enrst]|\\x[0-9a-fA-F]{2})/);
const NUMBER = token(/-?[0-9][0-9_]*/);
// A float carries a point, an exponent or both, a digit opening each run of
// digits; underscores group the digits of every run.
const FLOAT = token(
  /-?[0-9][0-9_]*(\.[0-9][0-9_]*([eE][+-]?[0-9][0-9_]*)?|[eE][+-]?[0-9][0-9_]*)/,
);
const HEXNUMBER = token(/x[0-9a-fA-F][0-9a-fA-F_]*/);
const STRING = token(/"([^"\\]|\\["\\0\\e\\n\\r\\t])*"/);
// A symbol never leads with @, the second char of the splice sigils, nor with
// a digit or a comma; all three may continue one. No symbol holds a dot, save
// the four float operators, +. -. *. and /., which are those two chars alone.
const SYMBOL = token(
  /([a-zA-Z]|[!$%&*_+\-={}\[\]#|\\<>?/])([a-zA-Z0-9]|[!@$%&*_+\-={}\[\]#|\\<>?,/])*|[+\-*/]\./,
);
const GENSYM = token(prec(1, /#([a-zA-Z0-9]|[!@$%&*_+\-={}\[\]#|\\<>?,/])*/));
const COMMENT = token(/;.*/);

module.exports = grammar({
  name: "slisp",

  extras: ($) => [/\s/, $.comment],

  // Keyword extraction: keywords (if, let, \, def, nil, ...) are recognized as
  // such only where the grammar expects them; everywhere else they lex as plain
  // symbols. This lets reserved names appear verbatim as data inside quotes and
  // quasiquote templates (e.g. the `\` skeleton of a constructed lambda).

  word: ($) => $._word,

  rules: {
    source_file: ($) => repeat(choice($.top_level_stmt, $.comment)),

    comment: ($) => COMMENT,

    // Top-level statement.

    top_level_stmt: ($) =>
      choice(
        $.external_definition,
        $.function_definition,
        $.macro_definition,
        $.use_module,
        $.val_definition,
      ),

    // Function and macro definitions.

    external_definition: ($) =>
      prec(
        1,
        seq(
          "(",
          "ext",
          field("name", $._name),
          field("scope", $.external_scope),
          field("signature", $.signature),
          optional(field("docstring", $.string)),
          field("return_type", $.external_type),
          ")",
        ),
      ),

    function_definition: ($) =>
      prec(
        1,
        seq(
          "(",
          "def",
          field("name", $._name),
          field("parameters", $.parameters),
          optional(field("docstring", $.string)),
          repeat($._statement),
          ")",
        ),
      ),

    macro_definition: ($) =>
      prec(
        1,
        seq(
          "(",
          "mac",
          field("name", $._name),
          field("parameters", $.parameters),
          optional(field("docstring", $.string)),
          repeat($._statement),
          ")",
        ),
      ),

    // External scope: the library the symbol lives in, quoted, either alone
    // (the C symbol is the definition's name) or paired with the C symbol.

    external_scope: ($) =>
      seq(
        $.quote,
        choice(
          field("library", $.symbol),
          seq(
            "(",
            field("library", $.symbol),
            $.dot,
            field("symbol", $.symbol),
            ")",
          ),
        ),
      ),

    external_type: ($) =>
      choice(
        "bytes",
        "f32",
        "f64",
        "i8",
        "i16",
        "i32",
        "i64",
        "integer",
        "pointer",
        "pointers",
        "string",
        "strings",
        "u8",
        "u16",
        "u32",
        "u64",
        "value",
        "void",
        $.struct_type,
        $.out_type,
        $.inout_type,
        $.tilde_stmt,
      ),

    struct_type: ($) =>
      seq(
        "(",
        "struct",
        repeat1(
          seq(
            "(",
            field("name", $.symbol),
            field("type", $.external_type),
            ")",
          ),
        ),
        ")",
      ),

    out_type: ($) => seq("(", "out", $.external_type, ")"),

    inout_type: ($) => seq("(", "inout", $.external_type, ")"),

    // A definition's name, or a tilde computing it at its own load. A tilde
    // may stand in any form part but a top-level head (tilde-in-head).

    _name: ($) => choice($.symbol, $.tilde_stmt),

    // A binder is a plain name: a qualified one names a definition, which no
    // binding can hold (qualified-binder). A tilde may compute one.

    parameters: ($) =>
      choice(
        $._binder,
        $.tilde_stmt,
        seq(
          "(",
          repeat($.decons_stmt),
          optional(seq($.dot, choice($._binder, $.tilde_stmt))),
          ")",
        ),
      ),

    _binder: ($) => alias($._word, $.symbol),

    // An argument, like a struct field, is the two-list (name type): the dotted
    // (name . type) is no longer the language's spelling.

    signature: ($) =>
      seq(
        "(",
        repeat(seq("(", $.symbol, $.external_type, ")")),
        optional(
          seq($.ampersand, repeat(seq("(", $.symbol, $.external_type, ")"))),
        ),
        ")",
      ),

    // Use module definition.

    use_module: ($) =>
      prec(
        1,
        seq(
          "(",
          "use",
          repeat(
            choice($.use_module_global, $.use_alias, $.use_module_select),
          ),
          ")",
        ),
      ),

    // A use group is written bare: nothing evaluates a use form, so no quote
    // guards it. Every name in it is plain: a use form holds no path. A
    // global is a one-segment module; a select is a head and its items.

    use_module_global: ($) => $._use_name,
    use_module_select: ($) => seq("(", $._use_name, repeat($._use_item), ")"),

    // A use item is a leaf name, a leaf under an alias, or a nested group
    // recursing under the enclosing prefix with its head as the next segment.

    _use_item: ($) => choice($._use_name, $.use_alias, $.use_item_group),
    use_item_group: ($) => seq("(", $._use_name, repeat($._use_item), ")"),

    // An alias names a leaf under another name: a module under the key its
    // paths go through, or a name a module declares under the name it is read
    // by. It stands where a leaf does and never as a group's head.

    use_alias: ($) =>
      seq(
        "(",
        field("name", $._use_name),
        $.dot,
        field("alias", $._use_name),
        ")",
      ),

    _use_name: ($) => alias($._word, $.symbol),

    // Val definition. The value is data, bound verbatim.

    val_definition: ($) =>
      prec(1, seq("(", "val", field("name", $._name), $._quasi_operand, ")")),

    // Statements.
    //
    // slisp is structurally uniform: ' ` , ,@ ~ ~@ are prefix operators that
    // apply to any form. A statement is an evaluated form: a recognized special form
    // (if/prog/let/\), a generic application, a prefixed form, or a terminal.
    //
    // A splice belongs in a list: ,@ and ~@ stand only as a list's element,
    // never as a sigil's operand, a dotted tail or a form's whole value
    // (splice-outside-list). The operand rules are the forms less the splices.

    _statement: ($) =>
      choice($._statement_operand, $.unquote_splice_stmt, $.tilde_splice_stmt),

    _statement_operand: ($) =>
      choice(
        $.special_stmt,
        $.let_stmt,
        $.lambda_stmt,
        $.apply_stmt,
        $.quote_stmt,
        $.backquote_stmt,
        $.unquote_stmt,
        $.tilde_stmt,
        $._terminal,
      ),

    // Application statement.

    apply_stmt: ($) =>
      seq(
        "(",
        repeat($._statement),
        optional(seq($.dot, $._statement_operand)),
        ")",
      ),

    // Special form "let" statement. A binding is the two-list (name value):
    // (name . value) is no longer the language's spelling.

    let_bindings: ($) =>
      seq("(", repeat(seq("(", $.decons_stmt, $._statement, ")")), ")"),

    let_stmt: ($) =>
      seq(
        "(",
        "let",
        choice($.tilde_stmt, $.let_bindings),
        repeat($._statement),
        ")",
      ),

    // Keyword statements.

    special_stmt: ($) =>
      seq("(", choice("if", "prog"), repeat($._statement), ")"),

    // Lambda statements.

    lambda_stmt: ($) =>
      prec(
        1,
        seq(
          "(",
          "\\",
          field("parameters", $.parameters),
          optional(field("docstring", $.string)),
          repeat($._statement),
          ")",
        ),
      ),

    // Deconstruction statement.

    decons_stmt: ($) =>
      choice(
        $._binder,
        $.gensym,
        $.decons_list,
        $.tilde_stmt,
        $.tilde_splice_stmt,
      ),
    decons_list: ($) =>
      seq("(", repeat($.decons_item), optional($.decons_dot_item), ")"),
    decons_dot_item: ($) => seq(".", $.decons_item),
    decons_item: ($) =>
      choice(
        $._binder,
        $.gensym,
        $.wildcard,
        $.decons_list,
        $.tilde_stmt,
        $.tilde_splice_stmt,
      ),

    // Quasiquote data.
    //
    // The body of a quote or quasiquote is a template: literal data, recursively
    // built from generic lists and terminals, with no special-form structure.
    // Only the escapes — ,() ,@() ~() ~@() — return to the statement grammar
    // and are therefore highlighted as the code they evaluate to.

    _quasi: ($) =>
      choice($._quasi_operand, $.unquote_splice_stmt, $.tilde_splice_stmt),

    _quasi_operand: ($) =>
      choice(
        $.quasi_list,
        $.quote_stmt,
        $.backquote_stmt,
        $.unquote_stmt,
        $.tilde_stmt,
        $._terminal,
      ),

    quasi_list: ($) =>
      seq("(", repeat($._quasi), optional(seq($.dot, $._quasi_operand)), ")"),

    // Prefix operators.
    //
    // ' and ` open a template; , ,@ ~ and ~@ open an evaluated statement.
    // Each takes one operand, which is never a splice.

    quote_stmt: ($) => seq($.quote, $._quasi_operand),
    backquote_stmt: ($) => seq($.backquote, $._quasi_operand),
    unquote_stmt: ($) => seq($.unquote, $._statement_operand),
    unquote_splice_stmt: ($) => seq($.unquote_splice, $._statement_operand),
    tilde_stmt: ($) => seq($.tilde, $._statement_operand),
    tilde_splice_stmt: ($) => seq($.tilde_splice, $._statement_operand),

    // Operators.

    ampersand: ($) => "&",
    colon: ($) => ":",
    dot: ($) => ".",
    quote: ($) => "'",
    backquote: ($) => "`",
    unquote: ($) => ",",
    unquote_splice: ($) => ",@",
    tilde: ($) => "~",
    tilde_splice: ($) => "~@",

    // Terminal.

    _terminal: ($) =>
      choice(
        $.number,
        $.float,
        $.char,
        $.string,
        $.symbol,
        $.gensym,
        $.wildcard,
      ),

    number: ($) => choice(NUMBER, HEXNUMBER),
    float: ($) => FLOAT,
    char: ($) => CHAR,
    string: ($) => STRING,
    symbol: ($) =>
      choice("nil", "T", "it", $._word, seq($._word, repeat1(seq($.colon, $._word)))),
    gensym: ($) => GENSYM,
    wildcard: ($) => "_",

    _word: ($) => SYMBOL,
  },
});
