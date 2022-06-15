// Borrowed from
// https://github.com/Quaqqer/tree-sitter-sylt/blob/52959acb374576f7e738257e1cf849878fd22e33/grammar.js

function sep1(rule, separator, trailing) {
  return seq(
    rule,
    repeat(seq(separator, rule)),
    ...(trailing ? [optional(separator)] : [])
  );
}

function sep(rule, separator, trailing) {
  return optional(sep1(rule, separator, trailing));
}

module.exports = grammar({
    name: "spade",

    rules: {
        source_file: $ => repeat($._item),

        _item: $ => choice(
            $.unit_definition,
            $.struct_definition
        ),

        unit_definition: $ => seq(
            'fn',
            $.identifier,
            $.parameter_list,
            optional(
                seq(
                    '->',
                    $.type,
                )
            ),
            $._body_or_builtin
        ),

        struct_definition: $ => seq(
            'struct',
            $.identifier,
            optional($.generic_parameters),
            $.braced_parameter_list,
        ),

        _body_or_builtin: $ => choice(
            $.builtin_marker,
            // TODO fn body
        ),

        builtin_marker: $ => choice('__builtin__'),

        parameter_list: $ => seq(
            '(',
            sep($.parameter, ',', true),
            ')',
        ),

        braced_parameter_list: $ => seq(
            '{',
            sep($.parameter, ',', true),
            '}',
        ),

        parameter: $ => seq(
            $.identifier,
            ':',
            $.type
        ),

        type: $ => choice(
            // Base type with generics
            seq(
                $._base_type,
                optional($._generic_list),
            ),
            $.tuple_type,
            $.array_type
        ),

        tuple_type: $ => seq('(', sep($.type, ',', true), ')'),
        array_type: $ => seq('[', $.type, ';', $.type, ']'),

        _generic_list: $ => seq (
            '<',
            sep1($.type, ',', true),
            '>'
        ),

        generic_parameters: $ => seq (
            '<',
            sep1($._generic_param, ',', true),
            '>'
        ),

        _generic_param: $ => seq(
            optional('#'),
            $.identifier
        ),

        _base_type: $ => choice (
            $.builtin_type,
            $.identifier,
            $.int_literal
        ),

        builtin_type: $ => choice (
            'int',
            'bool'
        ),

        // TODO: Same regex as spade
        identifier: $ => /[\p{XID_Start}_]\p{XID_Continue}*/u,

        int_literal: $ => choice(
            /[0-9][0-9_]*/,
            /0x[0-9A-Fa-f][0-9_A-Fa-f]*/,
            /0b[0-1][0-1_]*/
        )
    }
})
