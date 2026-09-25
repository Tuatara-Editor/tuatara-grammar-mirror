const CHAR = token(/\^([!-\[]|[\]-~]|\\[\\0enrst])/);
const NUMBER = token(/-?[0-9][0-9_]*/);
const HEXNUMBER = token(/x[0-9a-fA-F][0-9a-fA-F_]*/);
const STRING = token(/"([^"\\]|\\["\\0\\e\\n\\r\\t])*"/);
// A symbol never leads with @, the second char of the splice sigils, nor with
// a digit or a comma; all three may continue one.
const SYMBOL = token(/([a-zA-Z]|[!$%&*_+\-={}\[\]#|\\<>?/])([a-zA-Z0-9]|[!@$%&*_+\-={}\[\]#|\\<>?,/])*/);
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
          field("name", $.symbol),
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
          field("name", $.symbol),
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
          field("name", $.symbol),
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
            $.dot,
            field("type", $.external_type),
            ")",
          ),
        ),
        ")",
      ),

    out_type: ($) => seq("(", "out", $.external_type, ")"),

    inout_type: ($) => seq("(", "inout", $.external_type, ")"),

    parameters: ($) =>
      choice(
        $.symbol,
        seq("(", repeat($.decons_stmt), optional(seq($.dot, $.symbol)), ")"),
      ),

    signature: ($) =>
      seq(
        "(",
        repeat(seq("(", $.symbol, $.dot, $.external_type, ")")),
        optional(
          seq(
            $.ampersand,
            repeat(seq("(", $.symbol, $.dot, $.external_type, ")")),
          ),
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
          repeat(choice($.use_module_global, $.use_module_select)),
          ")",
        ),
      ),

    // A use group is written bare: nothing evaluates a use form, so no quote
    // guards it.

    use_module_global: ($) => $.symbol,
    use_module_select: ($) => seq("(", repeat($._use_item), ")"),

    // A use item is a leaf name or a nested group recursing under the
    // enclosing prefix with its head as the next segment.

    _use_item: ($) => choice($.symbol, $.use_item_group),
    use_item_group: ($) => seq("(", $.symbol, repeat($._use_item), ")"),

    // Val definition. The value is data, bound verbatim.

    val_definition: ($) =>
      prec(1, seq("(", "val", field("name", $.symbol), $._quasi, ")")),

    // Statements.
    //
    // slisp is structurally uniform: ' ` , ,@ ~ ~@ are prefix operators that
    // apply to any form. A statement is an evaluated form: a recognized special form
    // (if/prog/let/\), a generic application, a prefixed form, or a terminal.

    _statement: ($) =>
      choice(
        $.special_stmt,
        $.let_stmt,
        $.lambda_stmt,
        $.apply_stmt,
        $.quote_stmt,
        $.backquote_stmt,
        $.unquote_stmt,
        $.unquote_splice_stmt,
        $.tilde_stmt,
        $.tilde_splice_stmt,
        $._terminal,
      ),

    // Application statement.

    apply_stmt: ($) =>
      seq("(", repeat($._statement), optional(seq($.dot, $._statement)), ")"),

    // Special form "let" statement.

    let_bindings: ($) =>
      seq(
        "(",
        repeat(seq("(", $.decons_stmt, optional($.dot), $._statement, ")")),
        ")",
      ),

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

    decons_stmt: ($) => choice($.symbol, $.gensym, $.decons_list),
    decons_list: ($) =>
      seq("(", repeat($.decons_item), optional($.decons_dot_item), ")"),
    decons_dot_item: ($) => seq(".", $.decons_item),
    decons_item: ($) => choice($.symbol, $.gensym, $.wildcard, $.decons_list),

    // Quasiquote data.
    //
    // The body of a quote or quasiquote is a template: literal data, recursively
    // built from generic lists and terminals, with no special-form structure.
    // Only the escapes — ,() ,@() ~() ~@() — return to the statement grammar
    // and are therefore highlighted as the code they evaluate to.

    _quasi: ($) =>
      choice(
        $.quasi_list,
        $.quote_stmt,
        $.backquote_stmt,
        $.unquote_stmt,
        $.unquote_splice_stmt,
        $.tilde_stmt,
        $.tilde_splice_stmt,
        $._terminal,
      ),

    quasi_list: ($) =>
      seq("(", repeat($._quasi), optional(seq($.dot, $._quasi)), ")"),

    // Prefix operators.
    //
    // ' and ` open a template; , ,@ ~ and ~@ open an evaluated statement.

    quote_stmt: ($) => seq($.quote, $._quasi),
    backquote_stmt: ($) => seq($.backquote, $._quasi),
    unquote_stmt: ($) => seq($.unquote, $._statement),
    unquote_splice_stmt: ($) => seq($.unquote_splice, $._statement),
    tilde_stmt: ($) => seq($.tilde, $._statement),
    tilde_splice_stmt: ($) => seq($.tilde_splice, $._statement),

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
      choice($.number, $.char, $.string, $.symbol, $.gensym, $.wildcard),

    number: ($) => choice(NUMBER, HEXNUMBER),
    char: ($) => CHAR,
    string: ($) => STRING,
    symbol: ($) =>
      choice("nil", "T", "it", $._word, seq($._word, repeat1(seq($.colon, $._word)))),
    gensym: ($) => GENSYM,
    wildcard: ($) => "_",

    _word: ($) => SYMBOL,
  },
});
