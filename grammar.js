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

    extras: $ => [/\s/, $.doc_comment, $.line_comment, $.block_comment],

    reserved: {
        global: $ => [
            'pipeline',
            'stage',
            'entity',
            'trait',
            'impl',
            'for',
            'fn',
            'enum',
            'struct',
            'wire',
            'mod',
            'type',
            'use',
            'as',
            'assert',
            'inv',
            'pub',
            'where',
            'gen',
            'extern',
            'memory',
            'unsafe',
        ],
    },

    word: $ => $._identifier_impl,

    conflicts: $ => [
        [$.function_call, $._simple_base_expression],
        [$.field_access, $.method_call]
    ],


    rules: {
        source_file: $ => repeat($._item),

        attribute: $ => seq('#', '[', $._attribute_body, ']'),

        _attribute_body: $ => choice(
            $.identifier,
            $.attribute_call,
            $.attribute_assign
        ),

        attribute_call: $ => seq(
            $.identifier,
            '(',
            sep($._attribute_body, ',', true),
            ')'
        ),

        attribute_assign: $ => seq(
            $.identifier,
            '=',
            $._expression
        ),

        _item: $ => seq(
            optional(repeat($.attribute)),
            optional($.visibility),
            choice(
                $.unit_definition,
                $.extern_unit_declaration,
                $.struct_definition,
                $.enum_definition,
                $.use,
                $.impl,
                $.trait,
                $.type_alias,
                $.mod
            )
        ),

        visibility: $ => seq(
            'pub',
            optional(seq(
                '(',
                choice(
                    'lib',
                    'self',
                    'super'
                ),
                ')'
            ))
        ),

        unit_definition: $ => seq(
            optional('unsafe'),
            $._unit_head,
            $._body
        ),

        extern_unit_declaration: $ => seq(
            optional('unsafe'),
            'extern',
            $._unit_head,
            ';'
        ),

        unit_declaration: $ => seq(
            $._unit_head,
            ';'
        ),

        _unit_head: $ => seq(
            choice(
                $._fn_start,
                $._entity_start,
                $._pipeline_start
            ),
            $.identifier,
            optional($.generic_parameters),
            $.parameter_list,
            optional(
                seq(
                    '->',
                    $.type,
                )
            ),
            optional($.where_clause),
        ),

        _fn_start: $ => 'fn',
        _entity_start: $ => 'entity',
        _pipeline_start: $ => seq(
            'pipeline',
            '(',
            $.type,
            ')',
        ),

        where_clause: $ => seq(
            'where',
            sep1(
                choice(
                    $.type_comparison,
                    $.trait_bound
                ),
                ',',
                true
            )
        ),

        type_comparison: $ => seq(
            field('lhs', $.identifier),
            $._where_op,
            field('rhs', $._expression),
            optional(seq(
                'else',
                $.string_literal
            ))
        ),

        trait_bound: $ => seq($.identifier, ':', $.trait_expr),

        _where_op: $ => choice(
            '==',
            '!=',
            '<',
            '<=',
            '>',
            '>=',
        ),

        struct_definition: $ => seq(
            'struct',
            optional('port'),
            $.identifier,
            optional($.generic_parameters),
            $.braced_parameter_list,
        ),


        enum_definition: $ => seq(
            'enum',
            $.identifier,
            optional($.generic_parameters),
            $.enum_body,
        ),

        impl: $ => seq(
            'impl',
            optional($.generic_parameters),
            $.type,
            field('for', optional(seq('for', $.type))),
            '{',
            repeat(choice(
                $.type_alias,
                seq(
                    optional($.visibility),
                    $.unit_definition)
                )
            ),
            '}'
        ),

        trait: $ => seq(
            'trait',
            $.identifier,
            optional($.generic_parameters),
            optional(seq(
                ':',
                $.trait_expr
            )),
            optional($.where_clause),
            '{',
            repeat(choice(
                $.associated_type,
                $.unit_declaration
            )),
            '}'
        ),

        associated_type: $ => seq(
            'type',
            $.identifier,
            optional($.generic_parameters),
            ';'
        ),

        type_alias: $ => seq(
            'type',
            $.identifier,
            optional($.generic_parameters),
            '=',
            $._scoped_or_raw_ident,
            optional($.generic_list),
            ';'
        ),

        enum_body: $ => seq('{', sep($.enum_member, ',', true), '}'),

        enum_member: $ => seq($.identifier, optional($.braced_parameter_list)),

        use: $ => seq(
            'use',
            $._use_inner,
            ';'
        ),

        _use_inner: $ => seq(
            $._path,
            optional(choice(
                $.use_subtree,
                $.use_as
            ))
        ),

        use_subtree: $ => seq(
            '::',
            '{',
            sep1($._use_inner, ',', true),
            '}'
        ),

        use_as: $ => seq(
            'as',
            $.identifier
        ),

        mod: $ => seq(
            'mod',
            $.identifier,
            '{',
            repeat($._item),
            '}'
        ),

        _body: $ => seq(
            $.block
        ),

        block: $ => seq(
            '{',
            repeat(seq(
                optional(repeat($.attribute)),
                $._statement
            )),
            optional($._expression),
            '}'
        ),

        _statement: $ => choice(
            seq($.let_binding, ';'),
            seq($.set_statement, ';'),
            seq($.reg_statement, ';'),
            seq($.memory_statement, ';'),
            seq($.pipeline_reg_marker, ';'),
            seq($.assert_statement, ';'),
            seq($.decl_statement, ';'),
            seq($.pipeline_stage_name),
        ),

        let_binding: $ => seq(
            'let',
            $.pattern,
            optional(seq(':', $.type)),
            '=',
            $._expression,
        ),

        reg_statement: $ => seq(
            'reg',
            '(',
            $.identifier,
            ')',
            $.pattern,
            optional(seq(':', $.type)),
            repeat(choice($.reset, $.initial)),
            '=',
            $._expression,
        ),

        memory_statement: $ => seq(
            'memory',
            optional(seq(':', $.type)),
            repeat(choice($.initial)),
            $.braced_parameter_list,
        ),

        set_statement: $ => seq(
            'set',
            $._expression,
            '=',
            $._expression
        ),

        decl_statement: $ => seq('decl', sep1($.identifier, ',', true)),

        pipeline_reg_marker: $ => seq('reg', optional(seq('*', $.type))),
        pipeline_stage_name: $ => seq('\'', $.identifier),

        assert_statement: $ => seq('assert', $._expression),

        reset: $ => seq(
            'reset',
            '(',
            $._expression,
            ':',
            $._expression,
            ')',
        ),

        initial: $ => seq(
            'initial',
            '(',
            $._expression,
            ')',
        ),

        _expression: $ => choice(
            $._base_expression,
            $.binary_expression,
            $.tuple_index,
            $.unary_expression,
        ),

        label: $ => seq("'", $._identifier_impl),

        tuple_index: $ => seq($._simple_base_expression, choice('#', '.'), $.int_literal),

        op_add: $ => '+',
        op_sub: $ => '-',
        op_mul: $ => '*',
        op_div: $ => '/',
        op_mod: $ => '%',
        op_equals: $ => '==',
        op_ne: $ => '!=',
        op_lt: $ => '<',
        op_gt: $ => '>',
        op_le: $ => '<=',
        op_ge: $ => '>=',
        op_lshift: $ => '<<',
        op_rshift: $ => '>>',
        op_wadd: $ => '+.',
        op_wsub: $ => '-.',
        op_wmul: $ => '*.',
        op_wlshift: $ => '<<.',
        op_wrshift: $ => '>>.',
        op_bitwise_and: $ => '&',
        op_bitwise_xor: $ => '^',
        op_bitwise_or: $ => '|',
        op_logical_and: $ => '&&',
        op_logical_or: $ => '||',

        // Combined parsers for operators which have the same precedence
        _op_mul_like: $ => choice($.op_mul, $.op_wmul, $.op_div, $.op_mod),
        _op_add_like: $ => choice($.op_add, $.op_wadd, $.op_sub, $.op_wsub),
        _op_relational: $ => choice($.op_lt, $.op_gt, $.op_le, $.op_ge),
        _op_eq_like: $ => choice($.op_equals, $.op_ne),
        _op_shifty: $ => choice($.op_lshift, $.op_wlshift, $.op_rshift, $.op_wrshift),

        op_custom_infix: $ => seq('`', $.identifier, '`'),

        binary_expression: $ => choice(
            prec.left(-1, seq($._expression, $._op_mul_like, $._expression)),
            prec.left(-2, seq($._expression, $._op_add_like, $._expression)),
            prec.left(-3, seq($._expression, $._op_shifty, $._expression)),
            prec.left(-4, seq($._expression, $._op_eq_like, $._expression)),
            prec.left(-5, seq($._expression, $._op_relational, $._expression)),
            prec.left(-6, seq($._expression, $.op_bitwise_and, $._expression)),
            prec.left(-7, seq($._expression, $.op_bitwise_xor, $._expression)),
            prec.left(-8, seq($._expression, $.op_bitwise_or, $._expression)),
            prec.left(-9, seq($._expression, $.op_logical_and, $._expression)),
            prec.left(-10, seq($._expression, $.op_logical_or, $._expression)),
            prec.left(-11, seq($._expression, $.op_custom_infix, $._expression)),
        ),

        unary_expression: $ => prec(
            0,
            choice(
                seq($.op_sub, $._expression),
                seq($.op_wsub, $._expression),
                seq('!', $._expression),
                seq('*', $._expression),
                seq('&', $._expression),
                seq('~', $._expression)
            )
        ),

        if_expression: $ => seq(
            'if',
            optional(seq(
              'let',
              $.pattern,
              '='
            )),
            $._expression,
            $.block,
            'else',
            choice($.if_expression, $.block)
        ),

        gen_if_expression: $ => seq(
            'gen',
            'if',
            $._expression,
            $.block,
            'else',
            choice($.naked_gen_if_expression, $.gen_if_expression, $.block)
        ),

        naked_gen_if_expression: $ => seq(
            'if',
            $._expression,
            $.block,
            'else',
            choice($.naked_gen_if_expression, $.gen_if_expression, $.block)
        ),

        gen_match_expression: $ => seq(
            'gen',
            'match',
            $._expression,
            $.gen_match_block,
        ),

        gen_match_block: $ => seq(
            '{',
            optional(seq(
                repeat($.gen_match_arm),
                alias($.gen_last_match_arm, $.gen_match_arm)
            )),
            '}'
        ),

        gen_match_arm: $ => seq(
            $.type,
            '=>',
            choice(
                seq($._expression, ','),
            )
        ),

        gen_last_match_arm: $ => seq(
            field('pattern', $.type),
            '=>',
            field('value', $._expression),
            optional(',')
        ),

        match_expression: $ => seq(
            'match',
            $._expression,
            $.match_block
        ),

        match_block: $ => seq(
            '{',
            optional(seq(
                repeat($.match_arm),
                alias($.last_match_arm, $.match_arm)
            )),
            '}'
        ),

        match_arm: $ => seq(
            $.pattern,
            optional(seq(
                'if',
                $._expression
            )),
            '=>',
            choice(
                seq($._expression, ','),
            )
        ),

        last_match_arm: $ => seq(
            field('pattern', $.pattern),
            '=>',
            field('value', $._expression),
            optional(',')
        ),

        _base_expression: $ => choice(
            $._simple_base_expression,
        ),


        _simple_base_expression: $ => choice(
            $.label_ref,
            $.bool_literal,
            $.lambda_unit,
            $.int_literal,
            $.array_literal,
            $.tuple_literal,
            $.string_literal,
            $.char_literal,
            $._scoped_or_raw_ident,
            $.match_expression,
            $.function_call,
            $.entity_instance,
            $.pipeline_instance,
            $.stage_reference,
            $.if_expression,
            $.gen_if_expression,
            $.gen_match_expression,
            $.paren_expression,
            $.field_access,
            $.method_call,
            $.index,
            $.block,
            $.self
        ),

        label_ref: $ => seq('@', $._identifier_impl),


        field_access: $ => seq($._simple_base_expression, '.', $.identifier),
        method_call: $ => seq(
            field('base', $._simple_base_expression),
            '.',
            optional('inst'),
            field('name', $.identifier),
            optional($.turbofish),
            $.argument_list
        ),
        index: $ => seq(
            $._simple_base_expression,
            "[",
            $._expression,
            "]"
        ),

        lambda_unit: $ => seq(
            choice('fn', 'entity', seq('pipeline', '(', $.type, ')')),
            $.lambda_params,
            $.block
        ),

        lambda_params: $ => seq(
            '|',
            sep(
                seq($.identifier, optional(seq(':', $.type))),
                ',',
                true
            ),
            '|'
        ),

        array_literal: $ => seq('[', sep($._labeled_expression, ',', true), ']'),
        tuple_literal: $ => seq('(', $._expression, ',', sep($._expression, ',', true), ')'),

        _labeled_expression: $ => seq(optional($.label), $._expression),

        paren_expression: $ => seq('(', $._expression, ')'),

        function_call:  $ => seq($._scoped_or_raw_ident, optional($.turbofish), $.argument_list),
        entity_instance: $ => seq('inst', $._scoped_or_raw_ident, optional($.turbofish), $.argument_list),
        pipeline_instance: $ => seq('inst', '(', $.type, ')', optional($.turbofish), $._scoped_or_raw_ident, $.argument_list),

        turbofish: $ => seq(
            choice(
                seq('::<', sep($.type, ',', true)),
                seq('::$<', sep($.named_turbofish_arg, ',', true))
            ),
            '>'
        ),

        named_turbofish_arg: $ => choice($.identifier, seq($.identifier, ':', $.type)),

        stage_reference: $ => seq(
            'stage',
            '(',
            choice(field('stage', $.identifier), seq(choice('-', '+'), $.type)),
            ').',
            $.identifier
        ),

        bool_literal: $ => choice(
            'true',
            'false'
        ),

        string_literal: _$ => /b?"(?:\\"|[^"])*"/,
        char_literal: _$ => /b'(?:\\'|[^'])*'/,

        argument_list: $ => choice(
            $._positional_argument_list,
            $._braced_argument_list,
            $._dollar_named_argument
        ),

        _braced_argument_list: $ => seq(
            '{',
            sep($._named_argument, ',', true),
            '}'
        ),

        _named_argument: $ => choice(
            $.parameter,
            seq($.parameter, ':', $._expression)
        ),

        _dollar_named_argument: $ => seq(
            '$(',
            sep($._named_argument, ',', true),
            ')'
        ),

        _named_paren_argument: $ => choice(
            seq($.parameter, ':'),
            seq($.parameter, ':', $._expression)
        ),

        _positional_argument_list: $ => seq(
            '(',
            sep(choice($._expression, $._named_paren_argument), ',', true),
            ')'
        ),

        parameter_list: $ => seq(
            '(',
            optional(seq(optional('wire'), $.self, optional(','))),
            sep($.typed_parameter, ',', true),
            ')',
        ),

        braced_parameter_list: $ => seq(
            '{',
            sep($.typed_parameter, ',', true),
            '}',
        ),

        typed_parameter: $ => seq(
            optional(repeat($.attribute)),
            optional('wire'),
            $.parameter,
            ':',
            $.type
        ),

        parameter: $ => $.identifier,
        self: _ => 'self',

        pattern: $ => choice(
            seq(optional('wire'), $._scoped_or_raw_ident),
            $.binding_pattern,
            $.int_literal,
            $.bool_literal,
            $.string_literal,
            $.char_literal,
            $.tuple_pattern,
            $.array_pattern,
            $.named_type_unpack,
        ),

        binding_pattern: $ => seq($.identifier, '@', $.pattern),
        tuple_pattern: $ => seq('(', sep($.pattern, ',', true), ')'),
        array_pattern: $ => seq('[', sep($.pattern, ',', true), ']'),
        named_type_unpack: $ => seq(
            $._scoped_or_raw_ident,
            choice($._dollar_pattern_list, $._braced_pattern_list, $._positional_pattern_list)
        ),

        _dollar_pattern_list: $ => seq('$(', sep($._brace_pattern_param, ',', true), ')'),
        _braced_pattern_list: $ => seq('{', sep($._brace_pattern_param, ',', true), '}'),
        _positional_pattern_list: $ => seq('(', sep($._paren_pattern_param, ',', true), ')'),

        _brace_pattern_param: $ => choice(
            $.parameter,
            seq($.parameter, ':', $.pattern)
        ),

        _paren_pattern_param: $ => choice(
            $.pattern,
            seq($.parameter, ':', optional($.pattern)),
        ),

        type: $ => choice(
            // Base type with generics
            seq(
                $._base_type,
                optional($.generic_list),
            ),
            $.tuple_type,
            $.array_type,
            $.wire,
            $.inverted,
            $.impl_type,
            seq('{', $._expression, '}')
        ),

        tuple_type: $ => seq('(', sep($.type, ',', true), ')'),
        array_type: $ => seq('[', $.type, ';', $.type, ']'),
        wire: $ => seq('&', $.type),
        inverted: $ => seq('inv', $.type),

        trait_expr: $ => sep1(
            seq(
                $._base_type,
                optional($.generic_list),
                // TODO: This is not quite right, _base_type should actually be $.type
                // but we get a conflict in impl blocks then, so for now we'll use base_type
                // and be happy
                optional(seq('(', seq($.type), ')', optional(seq('->', $._base_type))))
            ),
            '+',
            false
        ),

        impl_type: $ => seq(
            'impl',
            $.trait_expr
        ),

        generic_list: $ => seq(
            '<',
            sep($._type_with_default, ',', true),
            '>'
        ),

        _type_with_default: $ => seq(
            $.type,
            optional(seq(
                '=',
                $._expression
            ))
        ),

        generic_parameters: $ => seq(
            '<',
            sep($.generic_param, ',', true),
            '>'
        ),

        generic_param: $ => seq(
            field('meta', optional(seq('#', $.identifier))),
            $.identifier
        ),

        _base_type: $ => choice(
            $.builtin_type,
            $.identifier,
            $.int_literal
        ),

        builtin_type: $ => choice(
            'bool',
            'int',
            'uint',
            'clock',
            'inout'
        ),

        // TODO: Same regex as spade
        _identifier_impl: _$ => /(r#)?[\p{XID_Start}_]\p{XID_Continue}*(\u{3F}|\u{21}|(\u{3F}\u{21})|\u{2048})?/u,
        identifier: $ => $._identifier_impl,

        scoped_identifier: $ => seq(
            field('path', choice($._path)),
            '::',
            field('name', $.identifier)
        ),

        _path: $ => choice($.scoped_identifier, $.identifier),
        _scoped_or_raw_ident: $ => choice($.scoped_identifier, $.identifier),

        int_literal: $ => choice(
            /[0-9][0-9_]*([ui][0-9]*)?/,
            /0x[0-9A-Fa-f][0-9_A-Fa-f]*([ui][0-9]*)?/,
            /0b[0-1][0-1_]*([ui][0-9]*)?/
        ),

        doc_comment: $ => token(seq(
            '///', /.*/
        )),

        comment: $ => choice(
            $.line_comment,
            $.block_comment,
        ),

        line_comment: $ => token(seq(
            '//', /.*/
        )),

        // https://github.com/tree-sitter/tree-sitter/discussions/2094#discussioncomment-5082953
        block_comment: $ => seq(
            "/*",
            repeat(/.|\n|\r/),
            "*/"
        ),

    }
})
