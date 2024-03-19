#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 484
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 181
#define ALIAS_COUNT 0
#define TOKEN_COUNT 76
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 5
#define MAX_ALIAS_SEQUENCE_LENGTH 10
#define PRODUCTION_ID_COUNT 5

enum ts_symbol_identifiers {
  anon_sym_POUND = 1,
  anon_sym_LBRACK = 2,
  anon_sym_RBRACK = 3,
  anon_sym_fn = 4,
  anon_sym_entity = 5,
  anon_sym_DASH_GT = 6,
  anon_sym_pipeline = 7,
  anon_sym_LPAREN = 8,
  anon_sym_RPAREN = 9,
  anon_sym_struct = 10,
  anon_sym_port = 11,
  anon_sym_enum = 12,
  anon_sym_impl = 13,
  anon_sym_LBRACE = 14,
  anon_sym_RBRACE = 15,
  anon_sym_COMMA = 16,
  anon_sym_use = 17,
  anon_sym_SEMI = 18,
  anon_sym_mod = 19,
  anon_sym_DOLLARconfig = 20,
  anon_sym_EQ = 21,
  anon_sym_let = 22,
  anon_sym_COLON = 23,
  anon_sym_reg = 24,
  anon_sym_set = 25,
  anon_sym_decl = 26,
  anon_sym_STAR = 27,
  anon_sym_SQUOTE = 28,
  anon_sym_DOLLARif = 29,
  anon_sym_DOLLARelse = 30,
  anon_sym_assert = 31,
  anon_sym_reset = 32,
  anon_sym_PLUS = 33,
  anon_sym_DASH = 34,
  sym_op_equals = 35,
  anon_sym_LT = 36,
  anon_sym_GT = 37,
  sym_op_le = 38,
  sym_op_ge = 39,
  sym_op_lshift = 40,
  sym_op_rshift = 41,
  anon_sym_AMP = 42,
  sym_op_bitwise_xor = 43,
  sym_op_bitwise_or = 44,
  sym_op_logical_and = 45,
  sym_op_logical_or = 46,
  anon_sym_BQUOTE = 47,
  anon_sym_BANG = 48,
  anon_sym_if = 49,
  anon_sym_else = 50,
  anon_sym_match = 51,
  anon_sym_EQ_GT = 52,
  anon_sym_DOT = 53,
  anon_sym_inst = 54,
  anon_sym_stage = 55,
  anon_sym_RPAREN_DOT = 56,
  anon_sym_true = 57,
  anon_sym_false = 58,
  anon_sym___builtin__ = 59,
  anon_sym_DOLLAR_LPAREN = 60,
  sym_self = 61,
  anon_sym_mut = 62,
  anon_sym_TILDE = 63,
  anon_sym_int = 64,
  anon_sym_bool = 65,
  anon_sym_clock = 66,
  sym_identifier = 67,
  anon_sym_COLON_COLON = 68,
  aux_sym_int_literal_token1 = 69,
  aux_sym_int_literal_token2 = 70,
  aux_sym_int_literal_token3 = 71,
  sym_line_comment = 72,
  anon_sym_SLASH_STAR = 73,
  aux_sym_block_comment_token1 = 74,
  anon_sym_STAR_SLASH = 75,
  sym_source_file = 76,
  sym_attribute = 77,
  sym__item = 78,
  sym_unit_definition = 79,
  sym__pipeline_start = 80,
  sym_struct_definition = 81,
  sym_enum_definition = 82,
  sym_impl = 83,
  sym_enum_body = 84,
  sym_enum_member = 85,
  sym_use = 86,
  sym_mod = 87,
  sym_comptime_config = 88,
  sym__body_or_builtin = 89,
  sym_block = 90,
  sym__statement = 91,
  sym_let_binding = 92,
  sym_reg_statement = 93,
  sym_set_statement = 94,
  sym_decl_statement = 95,
  sym_pipeline_reg_marker = 96,
  sym_pipeline_stage_name = 97,
  sym__comptime_operator = 98,
  sym_comptime_if = 99,
  sym_comptime_else = 100,
  sym_assert_statement = 101,
  sym_reg_reset = 102,
  sym__expression = 103,
  sym_op_add = 104,
  sym_op_sub = 105,
  sym_op_mul = 106,
  sym_op_lt = 107,
  sym_op_gt = 108,
  sym_op_bitwise_and = 109,
  sym__op_add_like = 110,
  sym__op_relational = 111,
  sym__op_shifty = 112,
  sym_op_custom_infix = 113,
  sym_binary_expression = 114,
  sym_unary_expression = 115,
  sym_if_expression = 116,
  sym_match_expression = 117,
  sym_match_block = 118,
  sym_match_arm = 119,
  sym_last_match_arm = 120,
  sym__base_expression = 121,
  sym__simple_base_expression = 122,
  sym_field_access = 123,
  sym_method_call = 124,
  sym_array_literal = 125,
  sym_tuple_literal = 126,
  sym_paren_expression = 127,
  sym_function_call = 128,
  sym_entity_instance = 129,
  sym_pipeline_instance = 130,
  sym_stage_reference = 131,
  sym_bool_literal = 132,
  sym_builtin_marker = 133,
  sym_argument_list = 134,
  sym__named_argument_list = 135,
  sym__named_argument = 136,
  sym__positional_argument_list = 137,
  sym_parameter_list = 138,
  sym_braced_parameter_list = 139,
  sym_typed_parameter = 140,
  sym_parameter = 141,
  sym__pattern = 142,
  sym_tuple_pattern = 143,
  sym_named_unpack = 144,
  sym_positional_unpack = 145,
  sym__named_pattern_list = 146,
  sym__positional_pattern_list = 147,
  sym_named_pattern_param = 148,
  sym_type = 149,
  sym_tuple_type = 150,
  sym_array_type = 151,
  sym_mut_wire = 152,
  sym_wire = 153,
  sym_inverted_port = 154,
  sym__generic_list = 155,
  sym_generic_parameters = 156,
  sym__generic_param = 157,
  sym__base_type = 158,
  sym_builtin_type = 159,
  sym_scoped_identifier = 160,
  sym__path = 161,
  sym__scoped_or_raw_ident = 162,
  sym_int_literal = 163,
  sym_block_comment = 164,
  aux_sym_source_file_repeat1 = 165,
  aux_sym__item_repeat1 = 166,
  aux_sym_impl_repeat1 = 167,
  aux_sym_enum_body_repeat1 = 168,
  aux_sym_block_repeat1 = 169,
  aux_sym_decl_statement_repeat1 = 170,
  aux_sym_match_block_repeat1 = 171,
  aux_sym_array_literal_repeat1 = 172,
  aux_sym__named_argument_list_repeat1 = 173,
  aux_sym__positional_argument_list_repeat1 = 174,
  aux_sym_parameter_list_repeat1 = 175,
  aux_sym_tuple_pattern_repeat1 = 176,
  aux_sym__named_pattern_list_repeat1 = 177,
  aux_sym_tuple_type_repeat1 = 178,
  aux_sym_generic_parameters_repeat1 = 179,
  aux_sym_block_comment_repeat1 = 180,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_POUND] = "#",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_fn] = "fn",
  [anon_sym_entity] = "entity",
  [anon_sym_DASH_GT] = "->",
  [anon_sym_pipeline] = "pipeline",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_struct] = "struct",
  [anon_sym_port] = "port",
  [anon_sym_enum] = "enum",
  [anon_sym_impl] = "impl",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_COMMA] = ",",
  [anon_sym_use] = "use",
  [anon_sym_SEMI] = ";",
  [anon_sym_mod] = "mod",
  [anon_sym_DOLLARconfig] = "$config",
  [anon_sym_EQ] = "=",
  [anon_sym_let] = "let",
  [anon_sym_COLON] = ":",
  [anon_sym_reg] = "reg",
  [anon_sym_set] = "set",
  [anon_sym_decl] = "decl",
  [anon_sym_STAR] = "*",
  [anon_sym_SQUOTE] = "'",
  [anon_sym_DOLLARif] = "$if",
  [anon_sym_DOLLARelse] = "$else",
  [anon_sym_assert] = "assert",
  [anon_sym_reset] = "reset",
  [anon_sym_PLUS] = "+",
  [anon_sym_DASH] = "-",
  [sym_op_equals] = "op_equals",
  [anon_sym_LT] = "<",
  [anon_sym_GT] = ">",
  [sym_op_le] = "op_le",
  [sym_op_ge] = "op_ge",
  [sym_op_lshift] = "op_lshift",
  [sym_op_rshift] = "op_rshift",
  [anon_sym_AMP] = "&",
  [sym_op_bitwise_xor] = "op_bitwise_xor",
  [sym_op_bitwise_or] = "op_bitwise_or",
  [sym_op_logical_and] = "op_logical_and",
  [sym_op_logical_or] = "op_logical_or",
  [anon_sym_BQUOTE] = "`",
  [anon_sym_BANG] = "!",
  [anon_sym_if] = "if",
  [anon_sym_else] = "else",
  [anon_sym_match] = "match",
  [anon_sym_EQ_GT] = "=>",
  [anon_sym_DOT] = ".",
  [anon_sym_inst] = "inst",
  [anon_sym_stage] = "stage",
  [anon_sym_RPAREN_DOT] = ").",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [anon_sym___builtin__] = "__builtin__",
  [anon_sym_DOLLAR_LPAREN] = "$(",
  [sym_self] = "self",
  [anon_sym_mut] = "mut",
  [anon_sym_TILDE] = "~",
  [anon_sym_int] = "int",
  [anon_sym_bool] = "bool",
  [anon_sym_clock] = "clock",
  [sym_identifier] = "identifier",
  [anon_sym_COLON_COLON] = "::",
  [aux_sym_int_literal_token1] = "int_literal_token1",
  [aux_sym_int_literal_token2] = "int_literal_token2",
  [aux_sym_int_literal_token3] = "int_literal_token3",
  [sym_line_comment] = "line_comment",
  [anon_sym_SLASH_STAR] = "/*",
  [aux_sym_block_comment_token1] = "block_comment_token1",
  [anon_sym_STAR_SLASH] = "*/",
  [sym_source_file] = "source_file",
  [sym_attribute] = "attribute",
  [sym__item] = "_item",
  [sym_unit_definition] = "unit_definition",
  [sym__pipeline_start] = "_pipeline_start",
  [sym_struct_definition] = "struct_definition",
  [sym_enum_definition] = "enum_definition",
  [sym_impl] = "impl",
  [sym_enum_body] = "enum_body",
  [sym_enum_member] = "enum_member",
  [sym_use] = "use",
  [sym_mod] = "mod",
  [sym_comptime_config] = "comptime_config",
  [sym__body_or_builtin] = "_body_or_builtin",
  [sym_block] = "block",
  [sym__statement] = "_statement",
  [sym_let_binding] = "let_binding",
  [sym_reg_statement] = "reg_statement",
  [sym_set_statement] = "set_statement",
  [sym_decl_statement] = "decl_statement",
  [sym_pipeline_reg_marker] = "pipeline_reg_marker",
  [sym_pipeline_stage_name] = "pipeline_stage_name",
  [sym__comptime_operator] = "_comptime_operator",
  [sym_comptime_if] = "comptime_if",
  [sym_comptime_else] = "comptime_else",
  [sym_assert_statement] = "assert_statement",
  [sym_reg_reset] = "reg_reset",
  [sym__expression] = "_expression",
  [sym_op_add] = "op_add",
  [sym_op_sub] = "op_sub",
  [sym_op_mul] = "op_mul",
  [sym_op_lt] = "op_lt",
  [sym_op_gt] = "op_gt",
  [sym_op_bitwise_and] = "op_bitwise_and",
  [sym__op_add_like] = "_op_add_like",
  [sym__op_relational] = "_op_relational",
  [sym__op_shifty] = "_op_shifty",
  [sym_op_custom_infix] = "op_custom_infix",
  [sym_binary_expression] = "binary_expression",
  [sym_unary_expression] = "unary_expression",
  [sym_if_expression] = "if_expression",
  [sym_match_expression] = "match_expression",
  [sym_match_block] = "match_block",
  [sym_match_arm] = "match_arm",
  [sym_last_match_arm] = "match_arm",
  [sym__base_expression] = "_base_expression",
  [sym__simple_base_expression] = "_simple_base_expression",
  [sym_field_access] = "field_access",
  [sym_method_call] = "method_call",
  [sym_array_literal] = "array_literal",
  [sym_tuple_literal] = "tuple_literal",
  [sym_paren_expression] = "paren_expression",
  [sym_function_call] = "function_call",
  [sym_entity_instance] = "entity_instance",
  [sym_pipeline_instance] = "pipeline_instance",
  [sym_stage_reference] = "stage_reference",
  [sym_bool_literal] = "bool_literal",
  [sym_builtin_marker] = "builtin_marker",
  [sym_argument_list] = "argument_list",
  [sym__named_argument_list] = "_named_argument_list",
  [sym__named_argument] = "_named_argument",
  [sym__positional_argument_list] = "_positional_argument_list",
  [sym_parameter_list] = "parameter_list",
  [sym_braced_parameter_list] = "braced_parameter_list",
  [sym_typed_parameter] = "typed_parameter",
  [sym_parameter] = "parameter",
  [sym__pattern] = "_pattern",
  [sym_tuple_pattern] = "tuple_pattern",
  [sym_named_unpack] = "named_unpack",
  [sym_positional_unpack] = "positional_unpack",
  [sym__named_pattern_list] = "_named_pattern_list",
  [sym__positional_pattern_list] = "_positional_pattern_list",
  [sym_named_pattern_param] = "named_pattern_param",
  [sym_type] = "type",
  [sym_tuple_type] = "tuple_type",
  [sym_array_type] = "array_type",
  [sym_mut_wire] = "mut_wire",
  [sym_wire] = "wire",
  [sym_inverted_port] = "inverted_port",
  [sym__generic_list] = "_generic_list",
  [sym_generic_parameters] = "generic_parameters",
  [sym__generic_param] = "_generic_param",
  [sym__base_type] = "_base_type",
  [sym_builtin_type] = "builtin_type",
  [sym_scoped_identifier] = "scoped_identifier",
  [sym__path] = "_path",
  [sym__scoped_or_raw_ident] = "_scoped_or_raw_ident",
  [sym_int_literal] = "int_literal",
  [sym_block_comment] = "block_comment",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym__item_repeat1] = "_item_repeat1",
  [aux_sym_impl_repeat1] = "impl_repeat1",
  [aux_sym_enum_body_repeat1] = "enum_body_repeat1",
  [aux_sym_block_repeat1] = "block_repeat1",
  [aux_sym_decl_statement_repeat1] = "decl_statement_repeat1",
  [aux_sym_match_block_repeat1] = "match_block_repeat1",
  [aux_sym_array_literal_repeat1] = "array_literal_repeat1",
  [aux_sym__named_argument_list_repeat1] = "_named_argument_list_repeat1",
  [aux_sym__positional_argument_list_repeat1] = "_positional_argument_list_repeat1",
  [aux_sym_parameter_list_repeat1] = "parameter_list_repeat1",
  [aux_sym_tuple_pattern_repeat1] = "tuple_pattern_repeat1",
  [aux_sym__named_pattern_list_repeat1] = "_named_pattern_list_repeat1",
  [aux_sym_tuple_type_repeat1] = "tuple_type_repeat1",
  [aux_sym_generic_parameters_repeat1] = "generic_parameters_repeat1",
  [aux_sym_block_comment_repeat1] = "block_comment_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_POUND] = anon_sym_POUND,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_fn] = anon_sym_fn,
  [anon_sym_entity] = anon_sym_entity,
  [anon_sym_DASH_GT] = anon_sym_DASH_GT,
  [anon_sym_pipeline] = anon_sym_pipeline,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_struct] = anon_sym_struct,
  [anon_sym_port] = anon_sym_port,
  [anon_sym_enum] = anon_sym_enum,
  [anon_sym_impl] = anon_sym_impl,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_use] = anon_sym_use,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_mod] = anon_sym_mod,
  [anon_sym_DOLLARconfig] = anon_sym_DOLLARconfig,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_let] = anon_sym_let,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_reg] = anon_sym_reg,
  [anon_sym_set] = anon_sym_set,
  [anon_sym_decl] = anon_sym_decl,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [anon_sym_DOLLARif] = anon_sym_DOLLARif,
  [anon_sym_DOLLARelse] = anon_sym_DOLLARelse,
  [anon_sym_assert] = anon_sym_assert,
  [anon_sym_reset] = anon_sym_reset,
  [anon_sym_PLUS] = anon_sym_PLUS,
  [anon_sym_DASH] = anon_sym_DASH,
  [sym_op_equals] = sym_op_equals,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_GT] = anon_sym_GT,
  [sym_op_le] = sym_op_le,
  [sym_op_ge] = sym_op_ge,
  [sym_op_lshift] = sym_op_lshift,
  [sym_op_rshift] = sym_op_rshift,
  [anon_sym_AMP] = anon_sym_AMP,
  [sym_op_bitwise_xor] = sym_op_bitwise_xor,
  [sym_op_bitwise_or] = sym_op_bitwise_or,
  [sym_op_logical_and] = sym_op_logical_and,
  [sym_op_logical_or] = sym_op_logical_or,
  [anon_sym_BQUOTE] = anon_sym_BQUOTE,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_if] = anon_sym_if,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_match] = anon_sym_match,
  [anon_sym_EQ_GT] = anon_sym_EQ_GT,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_inst] = anon_sym_inst,
  [anon_sym_stage] = anon_sym_stage,
  [anon_sym_RPAREN_DOT] = anon_sym_RPAREN_DOT,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [anon_sym___builtin__] = anon_sym___builtin__,
  [anon_sym_DOLLAR_LPAREN] = anon_sym_DOLLAR_LPAREN,
  [sym_self] = sym_self,
  [anon_sym_mut] = anon_sym_mut,
  [anon_sym_TILDE] = anon_sym_TILDE,
  [anon_sym_int] = anon_sym_int,
  [anon_sym_bool] = anon_sym_bool,
  [anon_sym_clock] = anon_sym_clock,
  [sym_identifier] = sym_identifier,
  [anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
  [aux_sym_int_literal_token1] = aux_sym_int_literal_token1,
  [aux_sym_int_literal_token2] = aux_sym_int_literal_token2,
  [aux_sym_int_literal_token3] = aux_sym_int_literal_token3,
  [sym_line_comment] = sym_line_comment,
  [anon_sym_SLASH_STAR] = anon_sym_SLASH_STAR,
  [aux_sym_block_comment_token1] = aux_sym_block_comment_token1,
  [anon_sym_STAR_SLASH] = anon_sym_STAR_SLASH,
  [sym_source_file] = sym_source_file,
  [sym_attribute] = sym_attribute,
  [sym__item] = sym__item,
  [sym_unit_definition] = sym_unit_definition,
  [sym__pipeline_start] = sym__pipeline_start,
  [sym_struct_definition] = sym_struct_definition,
  [sym_enum_definition] = sym_enum_definition,
  [sym_impl] = sym_impl,
  [sym_enum_body] = sym_enum_body,
  [sym_enum_member] = sym_enum_member,
  [sym_use] = sym_use,
  [sym_mod] = sym_mod,
  [sym_comptime_config] = sym_comptime_config,
  [sym__body_or_builtin] = sym__body_or_builtin,
  [sym_block] = sym_block,
  [sym__statement] = sym__statement,
  [sym_let_binding] = sym_let_binding,
  [sym_reg_statement] = sym_reg_statement,
  [sym_set_statement] = sym_set_statement,
  [sym_decl_statement] = sym_decl_statement,
  [sym_pipeline_reg_marker] = sym_pipeline_reg_marker,
  [sym_pipeline_stage_name] = sym_pipeline_stage_name,
  [sym__comptime_operator] = sym__comptime_operator,
  [sym_comptime_if] = sym_comptime_if,
  [sym_comptime_else] = sym_comptime_else,
  [sym_assert_statement] = sym_assert_statement,
  [sym_reg_reset] = sym_reg_reset,
  [sym__expression] = sym__expression,
  [sym_op_add] = sym_op_add,
  [sym_op_sub] = sym_op_sub,
  [sym_op_mul] = sym_op_mul,
  [sym_op_lt] = sym_op_lt,
  [sym_op_gt] = sym_op_gt,
  [sym_op_bitwise_and] = sym_op_bitwise_and,
  [sym__op_add_like] = sym__op_add_like,
  [sym__op_relational] = sym__op_relational,
  [sym__op_shifty] = sym__op_shifty,
  [sym_op_custom_infix] = sym_op_custom_infix,
  [sym_binary_expression] = sym_binary_expression,
  [sym_unary_expression] = sym_unary_expression,
  [sym_if_expression] = sym_if_expression,
  [sym_match_expression] = sym_match_expression,
  [sym_match_block] = sym_match_block,
  [sym_match_arm] = sym_match_arm,
  [sym_last_match_arm] = sym_match_arm,
  [sym__base_expression] = sym__base_expression,
  [sym__simple_base_expression] = sym__simple_base_expression,
  [sym_field_access] = sym_field_access,
  [sym_method_call] = sym_method_call,
  [sym_array_literal] = sym_array_literal,
  [sym_tuple_literal] = sym_tuple_literal,
  [sym_paren_expression] = sym_paren_expression,
  [sym_function_call] = sym_function_call,
  [sym_entity_instance] = sym_entity_instance,
  [sym_pipeline_instance] = sym_pipeline_instance,
  [sym_stage_reference] = sym_stage_reference,
  [sym_bool_literal] = sym_bool_literal,
  [sym_builtin_marker] = sym_builtin_marker,
  [sym_argument_list] = sym_argument_list,
  [sym__named_argument_list] = sym__named_argument_list,
  [sym__named_argument] = sym__named_argument,
  [sym__positional_argument_list] = sym__positional_argument_list,
  [sym_parameter_list] = sym_parameter_list,
  [sym_braced_parameter_list] = sym_braced_parameter_list,
  [sym_typed_parameter] = sym_typed_parameter,
  [sym_parameter] = sym_parameter,
  [sym__pattern] = sym__pattern,
  [sym_tuple_pattern] = sym_tuple_pattern,
  [sym_named_unpack] = sym_named_unpack,
  [sym_positional_unpack] = sym_positional_unpack,
  [sym__named_pattern_list] = sym__named_pattern_list,
  [sym__positional_pattern_list] = sym__positional_pattern_list,
  [sym_named_pattern_param] = sym_named_pattern_param,
  [sym_type] = sym_type,
  [sym_tuple_type] = sym_tuple_type,
  [sym_array_type] = sym_array_type,
  [sym_mut_wire] = sym_mut_wire,
  [sym_wire] = sym_wire,
  [sym_inverted_port] = sym_inverted_port,
  [sym__generic_list] = sym__generic_list,
  [sym_generic_parameters] = sym_generic_parameters,
  [sym__generic_param] = sym__generic_param,
  [sym__base_type] = sym__base_type,
  [sym_builtin_type] = sym_builtin_type,
  [sym_scoped_identifier] = sym_scoped_identifier,
  [sym__path] = sym__path,
  [sym__scoped_or_raw_ident] = sym__scoped_or_raw_ident,
  [sym_int_literal] = sym_int_literal,
  [sym_block_comment] = sym_block_comment,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym__item_repeat1] = aux_sym__item_repeat1,
  [aux_sym_impl_repeat1] = aux_sym_impl_repeat1,
  [aux_sym_enum_body_repeat1] = aux_sym_enum_body_repeat1,
  [aux_sym_block_repeat1] = aux_sym_block_repeat1,
  [aux_sym_decl_statement_repeat1] = aux_sym_decl_statement_repeat1,
  [aux_sym_match_block_repeat1] = aux_sym_match_block_repeat1,
  [aux_sym_array_literal_repeat1] = aux_sym_array_literal_repeat1,
  [aux_sym__named_argument_list_repeat1] = aux_sym__named_argument_list_repeat1,
  [aux_sym__positional_argument_list_repeat1] = aux_sym__positional_argument_list_repeat1,
  [aux_sym_parameter_list_repeat1] = aux_sym_parameter_list_repeat1,
  [aux_sym_tuple_pattern_repeat1] = aux_sym_tuple_pattern_repeat1,
  [aux_sym__named_pattern_list_repeat1] = aux_sym__named_pattern_list_repeat1,
  [aux_sym_tuple_type_repeat1] = aux_sym_tuple_type_repeat1,
  [aux_sym_generic_parameters_repeat1] = aux_sym_generic_parameters_repeat1,
  [aux_sym_block_comment_repeat1] = aux_sym_block_comment_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fn] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_entity] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_pipeline] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_struct] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_port] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_enum] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_impl] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_use] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mod] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLARconfig] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_let] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_reg] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_set] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_decl] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLARif] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLARelse] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_assert] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_reset] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [sym_op_equals] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_op_le] = {
    .visible = true,
    .named = true,
  },
  [sym_op_ge] = {
    .visible = true,
    .named = true,
  },
  [sym_op_lshift] = {
    .visible = true,
    .named = true,
  },
  [sym_op_rshift] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [sym_op_bitwise_xor] = {
    .visible = true,
    .named = true,
  },
  [sym_op_bitwise_or] = {
    .visible = true,
    .named = true,
  },
  [sym_op_logical_and] = {
    .visible = true,
    .named = true,
  },
  [sym_op_logical_or] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_BQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_if] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_else] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_match] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_inst] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_stage] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___builtin__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLAR_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [sym_self] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_mut] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_int] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_bool] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_clock] = {
    .visible = true,
    .named = false,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON_COLON] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_int_literal_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_int_literal_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_int_literal_token3] = {
    .visible = false,
    .named = false,
  },
  [sym_line_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SLASH_STAR] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_block_comment_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_STAR_SLASH] = {
    .visible = true,
    .named = false,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym__item] = {
    .visible = false,
    .named = true,
  },
  [sym_unit_definition] = {
    .visible = true,
    .named = true,
  },
  [sym__pipeline_start] = {
    .visible = false,
    .named = true,
  },
  [sym_struct_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_impl] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_body] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_member] = {
    .visible = true,
    .named = true,
  },
  [sym_use] = {
    .visible = true,
    .named = true,
  },
  [sym_mod] = {
    .visible = true,
    .named = true,
  },
  [sym_comptime_config] = {
    .visible = true,
    .named = true,
  },
  [sym__body_or_builtin] = {
    .visible = false,
    .named = true,
  },
  [sym_block] = {
    .visible = true,
    .named = true,
  },
  [sym__statement] = {
    .visible = false,
    .named = true,
  },
  [sym_let_binding] = {
    .visible = true,
    .named = true,
  },
  [sym_reg_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_set_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_decl_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_pipeline_reg_marker] = {
    .visible = true,
    .named = true,
  },
  [sym_pipeline_stage_name] = {
    .visible = true,
    .named = true,
  },
  [sym__comptime_operator] = {
    .visible = false,
    .named = true,
  },
  [sym_comptime_if] = {
    .visible = true,
    .named = true,
  },
  [sym_comptime_else] = {
    .visible = true,
    .named = true,
  },
  [sym_assert_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_reg_reset] = {
    .visible = true,
    .named = true,
  },
  [sym__expression] = {
    .visible = false,
    .named = true,
  },
  [sym_op_add] = {
    .visible = true,
    .named = true,
  },
  [sym_op_sub] = {
    .visible = true,
    .named = true,
  },
  [sym_op_mul] = {
    .visible = true,
    .named = true,
  },
  [sym_op_lt] = {
    .visible = true,
    .named = true,
  },
  [sym_op_gt] = {
    .visible = true,
    .named = true,
  },
  [sym_op_bitwise_and] = {
    .visible = true,
    .named = true,
  },
  [sym__op_add_like] = {
    .visible = false,
    .named = true,
  },
  [sym__op_relational] = {
    .visible = false,
    .named = true,
  },
  [sym__op_shifty] = {
    .visible = false,
    .named = true,
  },
  [sym_op_custom_infix] = {
    .visible = true,
    .named = true,
  },
  [sym_binary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_unary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_if_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_match_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_match_block] = {
    .visible = true,
    .named = true,
  },
  [sym_match_arm] = {
    .visible = true,
    .named = true,
  },
  [sym_last_match_arm] = {
    .visible = true,
    .named = true,
  },
  [sym__base_expression] = {
    .visible = false,
    .named = true,
  },
  [sym__simple_base_expression] = {
    .visible = false,
    .named = true,
  },
  [sym_field_access] = {
    .visible = true,
    .named = true,
  },
  [sym_method_call] = {
    .visible = true,
    .named = true,
  },
  [sym_array_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_tuple_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_paren_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_function_call] = {
    .visible = true,
    .named = true,
  },
  [sym_entity_instance] = {
    .visible = true,
    .named = true,
  },
  [sym_pipeline_instance] = {
    .visible = true,
    .named = true,
  },
  [sym_stage_reference] = {
    .visible = true,
    .named = true,
  },
  [sym_bool_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_builtin_marker] = {
    .visible = true,
    .named = true,
  },
  [sym_argument_list] = {
    .visible = true,
    .named = true,
  },
  [sym__named_argument_list] = {
    .visible = false,
    .named = true,
  },
  [sym__named_argument] = {
    .visible = false,
    .named = true,
  },
  [sym__positional_argument_list] = {
    .visible = false,
    .named = true,
  },
  [sym_parameter_list] = {
    .visible = true,
    .named = true,
  },
  [sym_braced_parameter_list] = {
    .visible = true,
    .named = true,
  },
  [sym_typed_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym__pattern] = {
    .visible = false,
    .named = true,
  },
  [sym_tuple_pattern] = {
    .visible = true,
    .named = true,
  },
  [sym_named_unpack] = {
    .visible = true,
    .named = true,
  },
  [sym_positional_unpack] = {
    .visible = true,
    .named = true,
  },
  [sym__named_pattern_list] = {
    .visible = false,
    .named = true,
  },
  [sym__positional_pattern_list] = {
    .visible = false,
    .named = true,
  },
  [sym_named_pattern_param] = {
    .visible = true,
    .named = true,
  },
  [sym_type] = {
    .visible = true,
    .named = true,
  },
  [sym_tuple_type] = {
    .visible = true,
    .named = true,
  },
  [sym_array_type] = {
    .visible = true,
    .named = true,
  },
  [sym_mut_wire] = {
    .visible = true,
    .named = true,
  },
  [sym_wire] = {
    .visible = true,
    .named = true,
  },
  [sym_inverted_port] = {
    .visible = true,
    .named = true,
  },
  [sym__generic_list] = {
    .visible = false,
    .named = true,
  },
  [sym_generic_parameters] = {
    .visible = true,
    .named = true,
  },
  [sym__generic_param] = {
    .visible = false,
    .named = true,
  },
  [sym__base_type] = {
    .visible = false,
    .named = true,
  },
  [sym_builtin_type] = {
    .visible = true,
    .named = true,
  },
  [sym_scoped_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym__path] = {
    .visible = false,
    .named = true,
  },
  [sym__scoped_or_raw_ident] = {
    .visible = false,
    .named = true,
  },
  [sym_int_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_block_comment] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__item_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_impl_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_enum_body_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_decl_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_match_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_array_literal_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__named_argument_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__positional_argument_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_parameter_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_tuple_pattern_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__named_pattern_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_tuple_type_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_generic_parameters_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_block_comment_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_name = 1,
  field_path = 2,
  field_pattern = 3,
  field_stage = 4,
  field_value = 5,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_name] = "name",
  [field_path] = "path",
  [field_pattern] = "pattern",
  [field_stage] = "stage",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 2},
  [3] = {.index = 3, .length = 1},
  [4] = {.index = 4, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 1},
  [1] =
    {field_name, 2},
    {field_path, 0},
  [3] =
    {field_stage, 2},
  [4] =
    {field_pattern, 0},
    {field_value, 2},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 105,
  [106] = 106,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 120,
  [121] = 121,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 129,
  [130] = 130,
  [131] = 131,
  [132] = 132,
  [133] = 133,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 135,
  [138] = 138,
  [139] = 139,
  [140] = 140,
  [141] = 141,
  [142] = 142,
  [143] = 143,
  [144] = 144,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 144,
  [154] = 154,
  [155] = 155,
  [156] = 155,
  [157] = 157,
  [158] = 158,
  [159] = 157,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 45,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 167,
  [173] = 173,
  [174] = 166,
  [175] = 175,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 168,
  [184] = 170,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 192,
  [193] = 193,
  [194] = 194,
  [195] = 195,
  [196] = 196,
  [197] = 197,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 201,
  [202] = 202,
  [203] = 203,
  [204] = 204,
  [205] = 205,
  [206] = 206,
  [207] = 207,
  [208] = 208,
  [209] = 209,
  [210] = 210,
  [211] = 211,
  [212] = 212,
  [213] = 213,
  [214] = 214,
  [215] = 215,
  [216] = 216,
  [217] = 217,
  [218] = 218,
  [219] = 219,
  [220] = 220,
  [221] = 221,
  [222] = 222,
  [223] = 223,
  [224] = 224,
  [225] = 225,
  [226] = 226,
  [227] = 227,
  [228] = 228,
  [229] = 229,
  [230] = 230,
  [231] = 231,
  [232] = 232,
  [233] = 233,
  [234] = 66,
  [235] = 235,
  [236] = 70,
  [237] = 237,
  [238] = 238,
  [239] = 239,
  [240] = 240,
  [241] = 241,
  [242] = 242,
  [243] = 243,
  [244] = 91,
  [245] = 89,
  [246] = 94,
  [247] = 93,
  [248] = 90,
  [249] = 249,
  [250] = 88,
  [251] = 251,
  [252] = 252,
  [253] = 95,
  [254] = 92,
  [255] = 255,
  [256] = 251,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 262,
  [263] = 263,
  [264] = 264,
  [265] = 265,
  [266] = 266,
  [267] = 267,
  [268] = 268,
  [269] = 269,
  [270] = 270,
  [271] = 271,
  [272] = 272,
  [273] = 273,
  [274] = 274,
  [275] = 275,
  [276] = 276,
  [277] = 277,
  [278] = 278,
  [279] = 279,
  [280] = 280,
  [281] = 281,
  [282] = 282,
  [283] = 283,
  [284] = 284,
  [285] = 285,
  [286] = 286,
  [287] = 287,
  [288] = 288,
  [289] = 289,
  [290] = 290,
  [291] = 291,
  [292] = 292,
  [293] = 293,
  [294] = 294,
  [295] = 295,
  [296] = 296,
  [297] = 297,
  [298] = 43,
  [299] = 299,
  [300] = 300,
  [301] = 301,
  [302] = 302,
  [303] = 303,
  [304] = 304,
  [305] = 305,
  [306] = 306,
  [307] = 307,
  [308] = 308,
  [309] = 309,
  [310] = 310,
  [311] = 311,
  [312] = 312,
  [313] = 309,
  [314] = 314,
  [315] = 315,
  [316] = 316,
  [317] = 317,
  [318] = 318,
  [319] = 319,
  [320] = 320,
  [321] = 212,
  [322] = 322,
  [323] = 323,
  [324] = 324,
  [325] = 325,
  [326] = 326,
  [327] = 327,
  [328] = 328,
  [329] = 329,
  [330] = 330,
  [331] = 331,
  [332] = 332,
  [333] = 333,
  [334] = 334,
  [335] = 335,
  [336] = 336,
  [337] = 337,
  [338] = 338,
  [339] = 339,
  [340] = 340,
  [341] = 341,
  [342] = 342,
  [343] = 343,
  [344] = 344,
  [345] = 345,
  [346] = 346,
  [347] = 347,
  [348] = 348,
  [349] = 349,
  [350] = 350,
  [351] = 351,
  [352] = 352,
  [353] = 353,
  [354] = 354,
  [355] = 355,
  [356] = 356,
  [357] = 357,
  [358] = 358,
  [359] = 359,
  [360] = 360,
  [361] = 361,
  [362] = 362,
  [363] = 363,
  [364] = 364,
  [365] = 365,
  [366] = 366,
  [367] = 334,
  [368] = 368,
  [369] = 369,
  [370] = 370,
  [371] = 371,
  [372] = 372,
  [373] = 373,
  [374] = 374,
  [375] = 375,
  [376] = 376,
  [377] = 377,
  [378] = 378,
  [379] = 379,
  [380] = 380,
  [381] = 381,
  [382] = 382,
  [383] = 383,
  [384] = 384,
  [385] = 385,
  [386] = 386,
  [387] = 387,
  [388] = 388,
  [389] = 389,
  [390] = 390,
  [391] = 391,
  [392] = 392,
  [393] = 393,
  [394] = 394,
  [395] = 395,
  [396] = 396,
  [397] = 397,
  [398] = 398,
  [399] = 233,
  [400] = 400,
  [401] = 401,
  [402] = 402,
  [403] = 403,
  [404] = 227,
  [405] = 405,
  [406] = 406,
  [407] = 407,
  [408] = 408,
  [409] = 409,
  [410] = 410,
  [411] = 411,
  [412] = 412,
  [413] = 413,
  [414] = 414,
  [415] = 415,
  [416] = 416,
  [417] = 417,
  [418] = 418,
  [419] = 419,
  [420] = 420,
  [421] = 421,
  [422] = 422,
  [423] = 423,
  [424] = 424,
  [425] = 425,
  [426] = 426,
  [427] = 427,
  [428] = 428,
  [429] = 429,
  [430] = 430,
  [431] = 431,
  [432] = 432,
  [433] = 433,
  [434] = 434,
  [435] = 435,
  [436] = 436,
  [437] = 437,
  [438] = 438,
  [439] = 439,
  [440] = 440,
  [441] = 441,
  [442] = 442,
  [443] = 443,
  [444] = 422,
  [445] = 445,
  [446] = 446,
  [447] = 447,
  [448] = 448,
  [449] = 449,
  [450] = 450,
  [451] = 451,
  [452] = 452,
  [453] = 453,
  [454] = 454,
  [455] = 455,
  [456] = 456,
  [457] = 457,
  [458] = 458,
  [459] = 459,
  [460] = 460,
  [461] = 461,
  [462] = 462,
  [463] = 463,
  [464] = 464,
  [465] = 465,
  [466] = 466,
  [467] = 467,
  [468] = 468,
  [469] = 420,
  [470] = 470,
  [471] = 463,
  [472] = 470,
  [473] = 473,
  [474] = 474,
  [475] = 475,
  [476] = 476,
  [477] = 442,
  [478] = 464,
  [479] = 428,
  [480] = 476,
  [481] = 481,
  [482] = 482,
  [483] = 483,
};

static inline bool sym_identifier_character_set_1(int32_t c) {
  return (c < 43514
    ? (c < 4193
      ? (c < 2707
        ? (c < 1994
          ? (c < 931
            ? (c < 748
              ? (c < 192
                ? (c < 170
                  ? (c < '_'
                    ? (c >= 'A' && c <= 'Z')
                    : c <= 'z')
                  : (c <= 170 || (c < 186
                    ? c == 181
                    : c <= 186)))
                : (c <= 214 || (c < 710
                  ? (c < 248
                    ? (c >= 216 && c <= 246)
                    : c <= 705)
                  : (c <= 721 || (c >= 736 && c <= 740)))))
              : (c <= 748 || (c < 895
                ? (c < 886
                  ? (c < 880
                    ? c == 750
                    : c <= 884)
                  : (c <= 887 || (c >= 891 && c <= 893)))
                : (c <= 895 || (c < 908
                  ? (c < 904
                    ? c == 902
                    : c <= 906)
                  : (c <= 908 || (c >= 910 && c <= 929)))))))
            : (c <= 1013 || (c < 1649
              ? (c < 1376
                ? (c < 1329
                  ? (c < 1162
                    ? (c >= 1015 && c <= 1153)
                    : c <= 1327)
                  : (c <= 1366 || c == 1369))
                : (c <= 1416 || (c < 1568
                  ? (c < 1519
                    ? (c >= 1488 && c <= 1514)
                    : c <= 1522)
                  : (c <= 1610 || (c >= 1646 && c <= 1647)))))
              : (c <= 1747 || (c < 1791
                ? (c < 1774
                  ? (c < 1765
                    ? c == 1749
                    : c <= 1766)
                  : (c <= 1775 || (c >= 1786 && c <= 1788)))
                : (c <= 1791 || (c < 1869
                  ? (c < 1810
                    ? c == 1808
                    : c <= 1839)
                  : (c <= 1957 || c == 1969))))))))
          : (c <= 2026 || (c < 2482
            ? (c < 2208
              ? (c < 2088
                ? (c < 2048
                  ? (c < 2042
                    ? (c >= 2036 && c <= 2037)
                    : c <= 2042)
                  : (c <= 2069 || (c < 2084
                    ? c == 2074
                    : c <= 2084)))
                : (c <= 2088 || (c < 2160
                  ? (c < 2144
                    ? (c >= 2112 && c <= 2136)
                    : c <= 2154)
                  : (c <= 2183 || (c >= 2185 && c <= 2190)))))
              : (c <= 2249 || (c < 2417
                ? (c < 2384
                  ? (c < 2365
                    ? (c >= 2308 && c <= 2361)
                    : c <= 2365)
                  : (c <= 2384 || (c >= 2392 && c <= 2401)))
                : (c <= 2432 || (c < 2451
                  ? (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)
                  : (c <= 2472 || (c >= 2474 && c <= 2480)))))))
            : (c <= 2482 || (c < 2579
              ? (c < 2527
                ? (c < 2510
                  ? (c < 2493
                    ? (c >= 2486 && c <= 2489)
                    : c <= 2493)
                  : (c <= 2510 || (c >= 2524 && c <= 2525)))
                : (c <= 2529 || (c < 2565
                  ? (c < 2556
                    ? (c >= 2544 && c <= 2545)
                    : c <= 2556)
                  : (c <= 2570 || (c >= 2575 && c <= 2576)))))
              : (c <= 2600 || (c < 2649
                ? (c < 2613
                  ? (c < 2610
                    ? (c >= 2602 && c <= 2608)
                    : c <= 2611)
                  : (c <= 2614 || (c >= 2616 && c <= 2617)))
                : (c <= 2652 || (c < 2693
                  ? (c < 2674
                    ? c == 2654
                    : c <= 2676)
                  : (c <= 2701 || (c >= 2703 && c <= 2705)))))))))))
        : (c <= 2728 || (c < 3242
          ? (c < 2962
            ? (c < 2858
              ? (c < 2784
                ? (c < 2741
                  ? (c < 2738
                    ? (c >= 2730 && c <= 2736)
                    : c <= 2739)
                  : (c <= 2745 || (c < 2768
                    ? c == 2749
                    : c <= 2768)))
                : (c <= 2785 || (c < 2831
                  ? (c < 2821
                    ? c == 2809
                    : c <= 2828)
                  : (c <= 2832 || (c >= 2835 && c <= 2856)))))
              : (c <= 2864 || (c < 2911
                ? (c < 2877
                  ? (c < 2869
                    ? (c >= 2866 && c <= 2867)
                    : c <= 2873)
                  : (c <= 2877 || (c >= 2908 && c <= 2909)))
                : (c <= 2913 || (c < 2949
                  ? (c < 2947
                    ? c == 2929
                    : c <= 2947)
                  : (c <= 2954 || (c >= 2958 && c <= 2960)))))))
            : (c <= 2965 || (c < 3090
              ? (c < 2984
                ? (c < 2974
                  ? (c < 2972
                    ? (c >= 2969 && c <= 2970)
                    : c <= 2972)
                  : (c <= 2975 || (c >= 2979 && c <= 2980)))
                : (c <= 2986 || (c < 3077
                  ? (c < 3024
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3024)
                  : (c <= 3084 || (c >= 3086 && c <= 3088)))))
              : (c <= 3112 || (c < 3168
                ? (c < 3160
                  ? (c < 3133
                    ? (c >= 3114 && c <= 3129)
                    : c <= 3133)
                  : (c <= 3162 || c == 3165))
                : (c <= 3169 || (c < 3214
                  ? (c < 3205
                    ? c == 3200
                    : c <= 3212)
                  : (c <= 3216 || (c >= 3218 && c <= 3240)))))))))
          : (c <= 3251 || (c < 3648
            ? (c < 3412
              ? (c < 3332
                ? (c < 3293
                  ? (c < 3261
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3261)
                  : (c <= 3294 || (c < 3313
                    ? (c >= 3296 && c <= 3297)
                    : c <= 3314)))
                : (c <= 3340 || (c < 3389
                  ? (c < 3346
                    ? (c >= 3342 && c <= 3344)
                    : c <= 3386)
                  : (c <= 3389 || c == 3406))))
              : (c <= 3414 || (c < 3507
                ? (c < 3461
                  ? (c < 3450
                    ? (c >= 3423 && c <= 3425)
                    : c <= 3455)
                  : (c <= 3478 || (c >= 3482 && c <= 3505)))
                : (c <= 3515 || (c < 3585
                  ? (c < 3520
                    ? c == 3517
                    : c <= 3526)
                  : (c <= 3632 || c == 3634))))))
            : (c <= 3654 || (c < 3782
              ? (c < 3749
                ? (c < 3718
                  ? (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)
                  : (c <= 3722 || (c >= 3724 && c <= 3747)))
                : (c <= 3749 || (c < 3773
                  ? (c < 3762
                    ? (c >= 3751 && c <= 3760)
                    : c <= 3762)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))
              : (c <= 3782 || (c < 3976
                ? (c < 3904
                  ? (c < 3840
                    ? (c >= 3804 && c <= 3807)
                    : c <= 3840)
                  : (c <= 3911 || (c >= 3913 && c <= 3948)))
                : (c <= 3980 || (c < 4176
                  ? (c < 4159
                    ? (c >= 4096 && c <= 4138)
                    : c <= 4159)
                  : (c <= 4181 || (c >= 4186 && c <= 4189)))))))))))))
      : (c <= 4193 || (c < 8134
        ? (c < 6176
          ? (c < 4808
            ? (c < 4688
              ? (c < 4295
                ? (c < 4213
                  ? (c < 4206
                    ? (c >= 4197 && c <= 4198)
                    : c <= 4208)
                  : (c <= 4225 || (c < 4256
                    ? c == 4238
                    : c <= 4293)))
                : (c <= 4295 || (c < 4348
                  ? (c < 4304
                    ? c == 4301
                    : c <= 4346)
                  : (c <= 4680 || (c >= 4682 && c <= 4685)))))
              : (c <= 4694 || (c < 4752
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c >= 4746 && c <= 4749)))
                : (c <= 4784 || (c < 4800
                  ? (c < 4792
                    ? (c >= 4786 && c <= 4789)
                    : c <= 4798)
                  : (c <= 4800 || (c >= 4802 && c <= 4805)))))))
            : (c <= 4822 || (c < 5792
              ? (c < 5024
                ? (c < 4888
                  ? (c < 4882
                    ? (c >= 4824 && c <= 4880)
                    : c <= 4885)
                  : (c <= 4954 || (c >= 4992 && c <= 5007)))
                : (c <= 5109 || (c < 5743
                  ? (c < 5121
                    ? (c >= 5112 && c <= 5117)
                    : c <= 5740)
                  : (c <= 5759 || (c >= 5761 && c <= 5786)))))
              : (c <= 5866 || (c < 5984
                ? (c < 5919
                  ? (c < 5888
                    ? (c >= 5870 && c <= 5880)
                    : c <= 5905)
                  : (c <= 5937 || (c >= 5952 && c <= 5969)))
                : (c <= 5996 || (c < 6103
                  ? (c < 6016
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6067)
                  : (c <= 6103 || c == 6108))))))))
          : (c <= 6264 || (c < 7312
            ? (c < 6823
              ? (c < 6512
                ? (c < 6320
                  ? (c < 6314
                    ? (c >= 6272 && c <= 6312)
                    : c <= 6314)
                  : (c <= 6389 || (c < 6480
                    ? (c >= 6400 && c <= 6430)
                    : c <= 6509)))
                : (c <= 6516 || (c < 6656
                  ? (c < 6576
                    ? (c >= 6528 && c <= 6571)
                    : c <= 6601)
                  : (c <= 6678 || (c >= 6688 && c <= 6740)))))
              : (c <= 6823 || (c < 7098
                ? (c < 7043
                  ? (c < 6981
                    ? (c >= 6917 && c <= 6963)
                    : c <= 6988)
                  : (c <= 7072 || (c >= 7086 && c <= 7087)))
                : (c <= 7141 || (c < 7258
                  ? (c < 7245
                    ? (c >= 7168 && c <= 7203)
                    : c <= 7247)
                  : (c <= 7293 || (c >= 7296 && c <= 7304)))))))
            : (c <= 7354 || (c < 8008
              ? (c < 7418
                ? (c < 7406
                  ? (c < 7401
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7404)
                  : (c <= 7411 || (c >= 7413 && c <= 7414)))
                : (c <= 7418 || (c < 7960
                  ? (c < 7680
                    ? (c >= 7424 && c <= 7615)
                    : c <= 7957)
                  : (c <= 7965 || (c >= 7968 && c <= 8005)))))
              : (c <= 8013 || (c < 8031
                ? (c < 8027
                  ? (c < 8025
                    ? (c >= 8016 && c <= 8023)
                    : c <= 8025)
                  : (c <= 8027 || c == 8029))
                : (c <= 8061 || (c < 8126
                  ? (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)
                  : (c <= 8126 || (c >= 8130 && c <= 8132)))))))))))
        : (c <= 8140 || (c < 12337
          ? (c < 8544
            ? (c < 8458
              ? (c < 8305
                ? (c < 8160
                  ? (c < 8150
                    ? (c >= 8144 && c <= 8147)
                    : c <= 8155)
                  : (c <= 8172 || (c < 8182
                    ? (c >= 8178 && c <= 8180)
                    : c <= 8188)))
                : (c <= 8305 || (c < 8450
                  ? (c < 8336
                    ? c == 8319
                    : c <= 8348)
                  : (c <= 8450 || c == 8455))))
              : (c <= 8467 || (c < 8488
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || c == 8486))
                : (c <= 8488 || (c < 8517
                  ? (c < 8508
                    ? (c >= 8490 && c <= 8505)
                    : c <= 8511)
                  : (c <= 8521 || c == 8526))))))
            : (c <= 8584 || (c < 11680
              ? (c < 11559
                ? (c < 11506
                  ? (c < 11499
                    ? (c >= 11264 && c <= 11492)
                    : c <= 11502)
                  : (c <= 11507 || (c >= 11520 && c <= 11557)))
                : (c <= 11559 || (c < 11631
                  ? (c < 11568
                    ? c == 11565
                    : c <= 11623)
                  : (c <= 11631 || (c >= 11648 && c <= 11670)))))
              : (c <= 11686 || (c < 11720
                ? (c < 11704
                  ? (c < 11696
                    ? (c >= 11688 && c <= 11694)
                    : c <= 11702)
                  : (c <= 11710 || (c >= 11712 && c <= 11718)))
                : (c <= 11726 || (c < 12293
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 12295 || (c >= 12321 && c <= 12329)))))))))
          : (c <= 12341 || (c < 42891
            ? (c < 19968
              ? (c < 12549
                ? (c < 12445
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12447 || (c < 12540
                    ? (c >= 12449 && c <= 12538)
                    : c <= 12543)))
                : (c <= 12591 || (c < 12784
                  ? (c < 12704
                    ? (c >= 12593 && c <= 12686)
                    : c <= 12735)
                  : (c <= 12799 || (c >= 13312 && c <= 19903)))))
              : (c <= 42124 || (c < 42560
                ? (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42527 || (c >= 42538 && c <= 42539)))
                : (c <= 42606 || (c < 42775
                  ? (c < 42656
                    ? (c >= 42623 && c <= 42653)
                    : c <= 42735)
                  : (c <= 42783 || (c >= 42786 && c <= 42888)))))))
            : (c <= 42954 || (c < 43250
              ? (c < 43011
                ? (c < 42965
                  ? (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)
                  : (c <= 42969 || (c >= 42994 && c <= 43009)))
                : (c <= 43013 || (c < 43072
                  ? (c < 43020
                    ? (c >= 43015 && c <= 43018)
                    : c <= 43042)
                  : (c <= 43123 || (c >= 43138 && c <= 43187)))))
              : (c <= 43255 || (c < 43360
                ? (c < 43274
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43262)
                  : (c <= 43301 || (c >= 43312 && c <= 43334)))
                : (c <= 43388 || (c < 43488
                  ? (c < 43471
                    ? (c >= 43396 && c <= 43442)
                    : c <= 43471)
                  : (c <= 43492 || (c >= 43494 && c <= 43503)))))))))))))))
    : (c <= 43518 || (c < 70727
      ? (c < 66956
        ? (c < 64914
          ? (c < 43868
            ? (c < 43714
              ? (c < 43646
                ? (c < 43588
                  ? (c < 43584
                    ? (c >= 43520 && c <= 43560)
                    : c <= 43586)
                  : (c <= 43595 || (c < 43642
                    ? (c >= 43616 && c <= 43638)
                    : c <= 43642)))
                : (c <= 43695 || (c < 43705
                  ? (c < 43701
                    ? c == 43697
                    : c <= 43702)
                  : (c <= 43709 || c == 43712))))
              : (c <= 43714 || (c < 43785
                ? (c < 43762
                  ? (c < 43744
                    ? (c >= 43739 && c <= 43741)
                    : c <= 43754)
                  : (c <= 43764 || (c >= 43777 && c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c >= 43824 && c <= 43866)))))))
            : (c <= 43881 || (c < 64287
              ? (c < 63744
                ? (c < 55216
                  ? (c < 44032
                    ? (c >= 43888 && c <= 44002)
                    : c <= 55203)
                  : (c <= 55238 || (c >= 55243 && c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || c == 64285))))
              : (c <= 64296 || (c < 64323
                ? (c < 64318
                  ? (c < 64312
                    ? (c >= 64298 && c <= 64310)
                    : c <= 64316)
                  : (c <= 64318 || (c >= 64320 && c <= 64321)))
                : (c <= 64324 || (c < 64612
                  ? (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)
                  : (c <= 64829 || (c >= 64848 && c <= 64911)))))))))
          : (c <= 64967 || (c < 65599
            ? (c < 65382
              ? (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65008 && c <= 65017)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65313
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65338 || (c >= 65345 && c <= 65370)))))
              : (c <= 65437 || (c < 65498
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65440 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c >= 65490 && c <= 65495)))
                : (c <= 65500 || (c < 65576
                  ? (c < 65549
                    ? (c >= 65536 && c <= 65547)
                    : c <= 65574)
                  : (c <= 65594 || (c >= 65596 && c <= 65597)))))))
            : (c <= 65613 || (c < 66464
              ? (c < 66208
                ? (c < 65856
                  ? (c < 65664
                    ? (c >= 65616 && c <= 65629)
                    : c <= 65786)
                  : (c <= 65908 || (c >= 66176 && c <= 66204)))
                : (c <= 66256 || (c < 66384
                  ? (c < 66349
                    ? (c >= 66304 && c <= 66335)
                    : c <= 66378)
                  : (c <= 66421 || (c >= 66432 && c <= 66461)))))
              : (c <= 66499 || (c < 66776
                ? (c < 66560
                  ? (c < 66513
                    ? (c >= 66504 && c <= 66511)
                    : c <= 66517)
                  : (c <= 66717 || (c >= 66736 && c <= 66771)))
                : (c <= 66811 || (c < 66928
                  ? (c < 66864
                    ? (c >= 66816 && c <= 66855)
                    : c <= 66915)
                  : (c <= 66938 || (c >= 66940 && c <= 66954)))))))))))
        : (c <= 66962 || (c < 68864
          ? (c < 67828
            ? (c < 67506
              ? (c < 67072
                ? (c < 66979
                  ? (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)
                  : (c <= 66993 || (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)))
                : (c <= 67382 || (c < 67456
                  ? (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)
                  : (c <= 67461 || (c >= 67463 && c <= 67504)))))
              : (c <= 67514 || (c < 67644
                ? (c < 67594
                  ? (c < 67592
                    ? (c >= 67584 && c <= 67589)
                    : c <= 67592)
                  : (c <= 67637 || (c >= 67639 && c <= 67640)))
                : (c <= 67644 || (c < 67712
                  ? (c < 67680
                    ? (c >= 67647 && c <= 67669)
                    : c <= 67702)
                  : (c <= 67742 || (c >= 67808 && c <= 67826)))))))
            : (c <= 67829 || (c < 68224
              ? (c < 68096
                ? (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c >= 68030 && c <= 68031)))
                : (c <= 68096 || (c < 68121
                  ? (c < 68117
                    ? (c >= 68112 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c >= 68192 && c <= 68220)))))
              : (c <= 68252 || (c < 68448
                ? (c < 68352
                  ? (c < 68297
                    ? (c >= 68288 && c <= 68295)
                    : c <= 68324)
                  : (c <= 68405 || (c >= 68416 && c <= 68437)))
                : (c <= 68466 || (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c >= 68800 && c <= 68850)))))))))
          : (c <= 68899 || (c < 70106
            ? (c < 69749
              ? (c < 69488
                ? (c < 69376
                  ? (c < 69296
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69297)
                  : (c <= 69404 || (c < 69424
                    ? c == 69415
                    : c <= 69445)))
                : (c <= 69505 || (c < 69635
                  ? (c < 69600
                    ? (c >= 69552 && c <= 69572)
                    : c <= 69622)
                  : (c <= 69687 || (c >= 69745 && c <= 69746)))))
              : (c <= 69749 || (c < 69959
                ? (c < 69891
                  ? (c < 69840
                    ? (c >= 69763 && c <= 69807)
                    : c <= 69864)
                  : (c <= 69926 || c == 69956))
                : (c <= 69959 || (c < 70019
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70002)
                    : c <= 70006)
                  : (c <= 70066 || (c >= 70081 && c <= 70084)))))))
            : (c <= 70106 || (c < 70405
              ? (c < 70280
                ? (c < 70163
                  ? (c < 70144
                    ? c == 70108
                    : c <= 70161)
                  : (c <= 70187 || (c >= 70272 && c <= 70278)))
                : (c <= 70280 || (c < 70303
                  ? (c < 70287
                    ? (c >= 70282 && c <= 70285)
                    : c <= 70301)
                  : (c <= 70312 || (c >= 70320 && c <= 70366)))))
              : (c <= 70412 || (c < 70453
                ? (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c >= 70450 && c <= 70451)))
                : (c <= 70457 || (c < 70493
                  ? (c < 70480
                    ? c == 70461
                    : c <= 70480)
                  : (c <= 70497 || (c >= 70656 && c <= 70708)))))))))))))
      : (c <= 70730 || (c < 119894
        ? (c < 73056
          ? (c < 72001
            ? (c < 71424
              ? (c < 71128
                ? (c < 70852
                  ? (c < 70784
                    ? (c >= 70751 && c <= 70753)
                    : c <= 70831)
                  : (c <= 70853 || (c < 71040
                    ? c == 70855
                    : c <= 71086)))
                : (c <= 71131 || (c < 71296
                  ? (c < 71236
                    ? (c >= 71168 && c <= 71215)
                    : c <= 71236)
                  : (c <= 71338 || c == 71352))))
              : (c <= 71450 || (c < 71945
                ? (c < 71840
                  ? (c < 71680
                    ? (c >= 71488 && c <= 71494)
                    : c <= 71723)
                  : (c <= 71903 || (c >= 71935 && c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71983 || c == 71999))))))
            : (c <= 72001 || (c < 72349
              ? (c < 72192
                ? (c < 72161
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72144)
                  : (c <= 72161 || c == 72163))
                : (c <= 72192 || (c < 72272
                  ? (c < 72250
                    ? (c >= 72203 && c <= 72242)
                    : c <= 72250)
                  : (c <= 72272 || (c >= 72284 && c <= 72329)))))
              : (c <= 72349 || (c < 72818
                ? (c < 72714
                  ? (c < 72704
                    ? (c >= 72368 && c <= 72440)
                    : c <= 72712)
                  : (c <= 72750 || c == 72768))
                : (c <= 72847 || (c < 72971
                  ? (c < 72968
                    ? (c >= 72960 && c <= 72966)
                    : c <= 72969)
                  : (c <= 73008 || c == 73030))))))))
          : (c <= 73061 || (c < 93952
            ? (c < 82944
              ? (c < 73728
                ? (c < 73112
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73097)
                  : (c <= 73112 || (c < 73648
                    ? (c >= 73440 && c <= 73458)
                    : c <= 73648)))
                : (c <= 74649 || (c < 77712
                  ? (c < 74880
                    ? (c >= 74752 && c <= 74862)
                    : c <= 75075)
                  : (c <= 77808 || (c >= 77824 && c <= 78894)))))
              : (c <= 83526 || (c < 92928
                ? (c < 92784
                  ? (c < 92736
                    ? (c >= 92160 && c <= 92728)
                    : c <= 92766)
                  : (c <= 92862 || (c >= 92880 && c <= 92909)))
                : (c <= 92975 || (c < 93053
                  ? (c < 93027
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93047)
                  : (c <= 93071 || (c >= 93760 && c <= 93823)))))))
            : (c <= 94026 || (c < 110589
              ? (c < 94208
                ? (c < 94176
                  ? (c < 94099
                    ? c == 94032
                    : c <= 94111)
                  : (c <= 94177 || c == 94179))
                : (c <= 100343 || (c < 110576
                  ? (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)
                  : (c <= 110579 || (c >= 110581 && c <= 110587)))))
              : (c <= 110590 || (c < 113664
                ? (c < 110948
                  ? (c < 110928
                    ? (c >= 110592 && c <= 110882)
                    : c <= 110930)
                  : (c <= 110951 || (c >= 110960 && c <= 111355)))
                : (c <= 113770 || (c < 113808
                  ? (c < 113792
                    ? (c >= 113776 && c <= 113788)
                    : c <= 113800)
                  : (c <= 113817 || (c >= 119808 && c <= 119892)))))))))))
        : (c <= 119964 || (c < 125259
          ? (c < 120572
            ? (c < 120086
              ? (c < 119995
                ? (c < 119973
                  ? (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)
                  : (c <= 119974 || (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)))
                : (c <= 119995 || (c < 120071
                  ? (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)
                  : (c <= 120074 || (c >= 120077 && c <= 120084)))))
              : (c <= 120092 || (c < 120138
                ? (c < 120128
                  ? (c < 120123
                    ? (c >= 120094 && c <= 120121)
                    : c <= 120126)
                  : (c <= 120132 || c == 120134))
                : (c <= 120144 || (c < 120514
                  ? (c < 120488
                    ? (c >= 120146 && c <= 120485)
                    : c <= 120512)
                  : (c <= 120538 || (c >= 120540 && c <= 120570)))))))
            : (c <= 120596 || (c < 123191
              ? (c < 120714
                ? (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c >= 120688 && c <= 120712)))
                : (c <= 120744 || (c < 122624
                  ? (c < 120772
                    ? (c >= 120746 && c <= 120770)
                    : c <= 120779)
                  : (c <= 122654 || (c >= 123136 && c <= 123180)))))
              : (c <= 123197 || (c < 124904
                ? (c < 123584
                  ? (c < 123536
                    ? c == 123214
                    : c <= 123565)
                  : (c <= 123627 || (c >= 124896 && c <= 124902)))
                : (c <= 124907 || (c < 124928
                  ? (c < 124912
                    ? (c >= 124909 && c <= 124910)
                    : c <= 124926)
                  : (c <= 125124 || (c >= 125184 && c <= 125251)))))))))
          : (c <= 125259 || (c < 126559
            ? (c < 126535
              ? (c < 126505
                ? (c < 126497
                  ? (c < 126469
                    ? (c >= 126464 && c <= 126467)
                    : c <= 126495)
                  : (c <= 126498 || (c < 126503
                    ? c == 126500
                    : c <= 126503)))
                : (c <= 126514 || (c < 126523
                  ? (c < 126521
                    ? (c >= 126516 && c <= 126519)
                    : c <= 126521)
                  : (c <= 126523 || c == 126530))))
              : (c <= 126535 || (c < 126548
                ? (c < 126541
                  ? (c < 126539
                    ? c == 126537
                    : c <= 126539)
                  : (c <= 126543 || (c >= 126545 && c <= 126546)))
                : (c <= 126548 || (c < 126555
                  ? (c < 126553
                    ? c == 126551
                    : c <= 126553)
                  : (c <= 126555 || c == 126557))))))
            : (c <= 126559 || (c < 126625
              ? (c < 126580
                ? (c < 126567
                  ? (c < 126564
                    ? (c >= 126561 && c <= 126562)
                    : c <= 126564)
                  : (c <= 126570 || (c >= 126572 && c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c >= 126603 && c <= 126619)))))
              : (c <= 126627 || (c < 177984
                ? (c < 131072
                  ? (c < 126635
                    ? (c >= 126629 && c <= 126633)
                    : c <= 126651)
                  : (c <= 173791 || (c >= 173824 && c <= 177976)))
                : (c <= 178205 || (c < 194560
                  ? (c < 183984
                    ? (c >= 178208 && c <= 183969)
                    : c <= 191456)
                  : (c <= 195101 || (c >= 196608 && c <= 201546)))))))))))))))));
}

static inline bool sym_identifier_character_set_2(int32_t c) {
  return (c < 43514
    ? (c < 4193
      ? (c < 2707
        ? (c < 1994
          ? (c < 910
            ? (c < 736
              ? (c < 186
                ? (c < 'a'
                  ? (c < '_'
                    ? (c >= 'A' && c <= 'Z')
                    : c <= '_')
                  : (c <= 'z' || (c < 181
                    ? c == 170
                    : c <= 181)))
                : (c <= 186 || (c < 248
                  ? (c < 216
                    ? (c >= 192 && c <= 214)
                    : c <= 246)
                  : (c <= 705 || (c >= 710 && c <= 721)))))
              : (c <= 740 || (c < 891
                ? (c < 880
                  ? (c < 750
                    ? c == 748
                    : c <= 750)
                  : (c <= 884 || (c >= 886 && c <= 887)))
                : (c <= 893 || (c < 904
                  ? (c < 902
                    ? c == 895
                    : c <= 902)
                  : (c <= 906 || c == 908))))))
            : (c <= 929 || (c < 1649
              ? (c < 1376
                ? (c < 1162
                  ? (c < 1015
                    ? (c >= 931 && c <= 1013)
                    : c <= 1153)
                  : (c <= 1327 || (c < 1369
                    ? (c >= 1329 && c <= 1366)
                    : c <= 1369)))
                : (c <= 1416 || (c < 1568
                  ? (c < 1519
                    ? (c >= 1488 && c <= 1514)
                    : c <= 1522)
                  : (c <= 1610 || (c >= 1646 && c <= 1647)))))
              : (c <= 1747 || (c < 1791
                ? (c < 1774
                  ? (c < 1765
                    ? c == 1749
                    : c <= 1766)
                  : (c <= 1775 || (c >= 1786 && c <= 1788)))
                : (c <= 1791 || (c < 1869
                  ? (c < 1810
                    ? c == 1808
                    : c <= 1839)
                  : (c <= 1957 || c == 1969))))))))
          : (c <= 2026 || (c < 2482
            ? (c < 2208
              ? (c < 2088
                ? (c < 2048
                  ? (c < 2042
                    ? (c >= 2036 && c <= 2037)
                    : c <= 2042)
                  : (c <= 2069 || (c < 2084
                    ? c == 2074
                    : c <= 2084)))
                : (c <= 2088 || (c < 2160
                  ? (c < 2144
                    ? (c >= 2112 && c <= 2136)
                    : c <= 2154)
                  : (c <= 2183 || (c >= 2185 && c <= 2190)))))
              : (c <= 2249 || (c < 2417
                ? (c < 2384
                  ? (c < 2365
                    ? (c >= 2308 && c <= 2361)
                    : c <= 2365)
                  : (c <= 2384 || (c >= 2392 && c <= 2401)))
                : (c <= 2432 || (c < 2451
                  ? (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)
                  : (c <= 2472 || (c >= 2474 && c <= 2480)))))))
            : (c <= 2482 || (c < 2579
              ? (c < 2527
                ? (c < 2510
                  ? (c < 2493
                    ? (c >= 2486 && c <= 2489)
                    : c <= 2493)
                  : (c <= 2510 || (c >= 2524 && c <= 2525)))
                : (c <= 2529 || (c < 2565
                  ? (c < 2556
                    ? (c >= 2544 && c <= 2545)
                    : c <= 2556)
                  : (c <= 2570 || (c >= 2575 && c <= 2576)))))
              : (c <= 2600 || (c < 2649
                ? (c < 2613
                  ? (c < 2610
                    ? (c >= 2602 && c <= 2608)
                    : c <= 2611)
                  : (c <= 2614 || (c >= 2616 && c <= 2617)))
                : (c <= 2652 || (c < 2693
                  ? (c < 2674
                    ? c == 2654
                    : c <= 2676)
                  : (c <= 2701 || (c >= 2703 && c <= 2705)))))))))))
        : (c <= 2728 || (c < 3242
          ? (c < 2962
            ? (c < 2858
              ? (c < 2784
                ? (c < 2741
                  ? (c < 2738
                    ? (c >= 2730 && c <= 2736)
                    : c <= 2739)
                  : (c <= 2745 || (c < 2768
                    ? c == 2749
                    : c <= 2768)))
                : (c <= 2785 || (c < 2831
                  ? (c < 2821
                    ? c == 2809
                    : c <= 2828)
                  : (c <= 2832 || (c >= 2835 && c <= 2856)))))
              : (c <= 2864 || (c < 2911
                ? (c < 2877
                  ? (c < 2869
                    ? (c >= 2866 && c <= 2867)
                    : c <= 2873)
                  : (c <= 2877 || (c >= 2908 && c <= 2909)))
                : (c <= 2913 || (c < 2949
                  ? (c < 2947
                    ? c == 2929
                    : c <= 2947)
                  : (c <= 2954 || (c >= 2958 && c <= 2960)))))))
            : (c <= 2965 || (c < 3090
              ? (c < 2984
                ? (c < 2974
                  ? (c < 2972
                    ? (c >= 2969 && c <= 2970)
                    : c <= 2972)
                  : (c <= 2975 || (c >= 2979 && c <= 2980)))
                : (c <= 2986 || (c < 3077
                  ? (c < 3024
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3024)
                  : (c <= 3084 || (c >= 3086 && c <= 3088)))))
              : (c <= 3112 || (c < 3168
                ? (c < 3160
                  ? (c < 3133
                    ? (c >= 3114 && c <= 3129)
                    : c <= 3133)
                  : (c <= 3162 || c == 3165))
                : (c <= 3169 || (c < 3214
                  ? (c < 3205
                    ? c == 3200
                    : c <= 3212)
                  : (c <= 3216 || (c >= 3218 && c <= 3240)))))))))
          : (c <= 3251 || (c < 3648
            ? (c < 3412
              ? (c < 3332
                ? (c < 3293
                  ? (c < 3261
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3261)
                  : (c <= 3294 || (c < 3313
                    ? (c >= 3296 && c <= 3297)
                    : c <= 3314)))
                : (c <= 3340 || (c < 3389
                  ? (c < 3346
                    ? (c >= 3342 && c <= 3344)
                    : c <= 3386)
                  : (c <= 3389 || c == 3406))))
              : (c <= 3414 || (c < 3507
                ? (c < 3461
                  ? (c < 3450
                    ? (c >= 3423 && c <= 3425)
                    : c <= 3455)
                  : (c <= 3478 || (c >= 3482 && c <= 3505)))
                : (c <= 3515 || (c < 3585
                  ? (c < 3520
                    ? c == 3517
                    : c <= 3526)
                  : (c <= 3632 || c == 3634))))))
            : (c <= 3654 || (c < 3782
              ? (c < 3749
                ? (c < 3718
                  ? (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)
                  : (c <= 3722 || (c >= 3724 && c <= 3747)))
                : (c <= 3749 || (c < 3773
                  ? (c < 3762
                    ? (c >= 3751 && c <= 3760)
                    : c <= 3762)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))
              : (c <= 3782 || (c < 3976
                ? (c < 3904
                  ? (c < 3840
                    ? (c >= 3804 && c <= 3807)
                    : c <= 3840)
                  : (c <= 3911 || (c >= 3913 && c <= 3948)))
                : (c <= 3980 || (c < 4176
                  ? (c < 4159
                    ? (c >= 4096 && c <= 4138)
                    : c <= 4159)
                  : (c <= 4181 || (c >= 4186 && c <= 4189)))))))))))))
      : (c <= 4193 || (c < 8134
        ? (c < 6176
          ? (c < 4808
            ? (c < 4688
              ? (c < 4295
                ? (c < 4213
                  ? (c < 4206
                    ? (c >= 4197 && c <= 4198)
                    : c <= 4208)
                  : (c <= 4225 || (c < 4256
                    ? c == 4238
                    : c <= 4293)))
                : (c <= 4295 || (c < 4348
                  ? (c < 4304
                    ? c == 4301
                    : c <= 4346)
                  : (c <= 4680 || (c >= 4682 && c <= 4685)))))
              : (c <= 4694 || (c < 4752
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c >= 4746 && c <= 4749)))
                : (c <= 4784 || (c < 4800
                  ? (c < 4792
                    ? (c >= 4786 && c <= 4789)
                    : c <= 4798)
                  : (c <= 4800 || (c >= 4802 && c <= 4805)))))))
            : (c <= 4822 || (c < 5792
              ? (c < 5024
                ? (c < 4888
                  ? (c < 4882
                    ? (c >= 4824 && c <= 4880)
                    : c <= 4885)
                  : (c <= 4954 || (c >= 4992 && c <= 5007)))
                : (c <= 5109 || (c < 5743
                  ? (c < 5121
                    ? (c >= 5112 && c <= 5117)
                    : c <= 5740)
                  : (c <= 5759 || (c >= 5761 && c <= 5786)))))
              : (c <= 5866 || (c < 5984
                ? (c < 5919
                  ? (c < 5888
                    ? (c >= 5870 && c <= 5880)
                    : c <= 5905)
                  : (c <= 5937 || (c >= 5952 && c <= 5969)))
                : (c <= 5996 || (c < 6103
                  ? (c < 6016
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6067)
                  : (c <= 6103 || c == 6108))))))))
          : (c <= 6264 || (c < 7312
            ? (c < 6823
              ? (c < 6512
                ? (c < 6320
                  ? (c < 6314
                    ? (c >= 6272 && c <= 6312)
                    : c <= 6314)
                  : (c <= 6389 || (c < 6480
                    ? (c >= 6400 && c <= 6430)
                    : c <= 6509)))
                : (c <= 6516 || (c < 6656
                  ? (c < 6576
                    ? (c >= 6528 && c <= 6571)
                    : c <= 6601)
                  : (c <= 6678 || (c >= 6688 && c <= 6740)))))
              : (c <= 6823 || (c < 7098
                ? (c < 7043
                  ? (c < 6981
                    ? (c >= 6917 && c <= 6963)
                    : c <= 6988)
                  : (c <= 7072 || (c >= 7086 && c <= 7087)))
                : (c <= 7141 || (c < 7258
                  ? (c < 7245
                    ? (c >= 7168 && c <= 7203)
                    : c <= 7247)
                  : (c <= 7293 || (c >= 7296 && c <= 7304)))))))
            : (c <= 7354 || (c < 8008
              ? (c < 7418
                ? (c < 7406
                  ? (c < 7401
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7404)
                  : (c <= 7411 || (c >= 7413 && c <= 7414)))
                : (c <= 7418 || (c < 7960
                  ? (c < 7680
                    ? (c >= 7424 && c <= 7615)
                    : c <= 7957)
                  : (c <= 7965 || (c >= 7968 && c <= 8005)))))
              : (c <= 8013 || (c < 8031
                ? (c < 8027
                  ? (c < 8025
                    ? (c >= 8016 && c <= 8023)
                    : c <= 8025)
                  : (c <= 8027 || c == 8029))
                : (c <= 8061 || (c < 8126
                  ? (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)
                  : (c <= 8126 || (c >= 8130 && c <= 8132)))))))))))
        : (c <= 8140 || (c < 12337
          ? (c < 8544
            ? (c < 8458
              ? (c < 8305
                ? (c < 8160
                  ? (c < 8150
                    ? (c >= 8144 && c <= 8147)
                    : c <= 8155)
                  : (c <= 8172 || (c < 8182
                    ? (c >= 8178 && c <= 8180)
                    : c <= 8188)))
                : (c <= 8305 || (c < 8450
                  ? (c < 8336
                    ? c == 8319
                    : c <= 8348)
                  : (c <= 8450 || c == 8455))))
              : (c <= 8467 || (c < 8488
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || c == 8486))
                : (c <= 8488 || (c < 8517
                  ? (c < 8508
                    ? (c >= 8490 && c <= 8505)
                    : c <= 8511)
                  : (c <= 8521 || c == 8526))))))
            : (c <= 8584 || (c < 11680
              ? (c < 11559
                ? (c < 11506
                  ? (c < 11499
                    ? (c >= 11264 && c <= 11492)
                    : c <= 11502)
                  : (c <= 11507 || (c >= 11520 && c <= 11557)))
                : (c <= 11559 || (c < 11631
                  ? (c < 11568
                    ? c == 11565
                    : c <= 11623)
                  : (c <= 11631 || (c >= 11648 && c <= 11670)))))
              : (c <= 11686 || (c < 11720
                ? (c < 11704
                  ? (c < 11696
                    ? (c >= 11688 && c <= 11694)
                    : c <= 11702)
                  : (c <= 11710 || (c >= 11712 && c <= 11718)))
                : (c <= 11726 || (c < 12293
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 12295 || (c >= 12321 && c <= 12329)))))))))
          : (c <= 12341 || (c < 42891
            ? (c < 19968
              ? (c < 12549
                ? (c < 12445
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12447 || (c < 12540
                    ? (c >= 12449 && c <= 12538)
                    : c <= 12543)))
                : (c <= 12591 || (c < 12784
                  ? (c < 12704
                    ? (c >= 12593 && c <= 12686)
                    : c <= 12735)
                  : (c <= 12799 || (c >= 13312 && c <= 19903)))))
              : (c <= 42124 || (c < 42560
                ? (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42527 || (c >= 42538 && c <= 42539)))
                : (c <= 42606 || (c < 42775
                  ? (c < 42656
                    ? (c >= 42623 && c <= 42653)
                    : c <= 42735)
                  : (c <= 42783 || (c >= 42786 && c <= 42888)))))))
            : (c <= 42954 || (c < 43250
              ? (c < 43011
                ? (c < 42965
                  ? (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)
                  : (c <= 42969 || (c >= 42994 && c <= 43009)))
                : (c <= 43013 || (c < 43072
                  ? (c < 43020
                    ? (c >= 43015 && c <= 43018)
                    : c <= 43042)
                  : (c <= 43123 || (c >= 43138 && c <= 43187)))))
              : (c <= 43255 || (c < 43360
                ? (c < 43274
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43262)
                  : (c <= 43301 || (c >= 43312 && c <= 43334)))
                : (c <= 43388 || (c < 43488
                  ? (c < 43471
                    ? (c >= 43396 && c <= 43442)
                    : c <= 43471)
                  : (c <= 43492 || (c >= 43494 && c <= 43503)))))))))))))))
    : (c <= 43518 || (c < 70727
      ? (c < 66956
        ? (c < 64914
          ? (c < 43868
            ? (c < 43714
              ? (c < 43646
                ? (c < 43588
                  ? (c < 43584
                    ? (c >= 43520 && c <= 43560)
                    : c <= 43586)
                  : (c <= 43595 || (c < 43642
                    ? (c >= 43616 && c <= 43638)
                    : c <= 43642)))
                : (c <= 43695 || (c < 43705
                  ? (c < 43701
                    ? c == 43697
                    : c <= 43702)
                  : (c <= 43709 || c == 43712))))
              : (c <= 43714 || (c < 43785
                ? (c < 43762
                  ? (c < 43744
                    ? (c >= 43739 && c <= 43741)
                    : c <= 43754)
                  : (c <= 43764 || (c >= 43777 && c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c >= 43824 && c <= 43866)))))))
            : (c <= 43881 || (c < 64287
              ? (c < 63744
                ? (c < 55216
                  ? (c < 44032
                    ? (c >= 43888 && c <= 44002)
                    : c <= 55203)
                  : (c <= 55238 || (c >= 55243 && c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || c == 64285))))
              : (c <= 64296 || (c < 64323
                ? (c < 64318
                  ? (c < 64312
                    ? (c >= 64298 && c <= 64310)
                    : c <= 64316)
                  : (c <= 64318 || (c >= 64320 && c <= 64321)))
                : (c <= 64324 || (c < 64612
                  ? (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)
                  : (c <= 64829 || (c >= 64848 && c <= 64911)))))))))
          : (c <= 64967 || (c < 65599
            ? (c < 65382
              ? (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65008 && c <= 65017)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65313
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65338 || (c >= 65345 && c <= 65370)))))
              : (c <= 65437 || (c < 65498
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65440 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c >= 65490 && c <= 65495)))
                : (c <= 65500 || (c < 65576
                  ? (c < 65549
                    ? (c >= 65536 && c <= 65547)
                    : c <= 65574)
                  : (c <= 65594 || (c >= 65596 && c <= 65597)))))))
            : (c <= 65613 || (c < 66464
              ? (c < 66208
                ? (c < 65856
                  ? (c < 65664
                    ? (c >= 65616 && c <= 65629)
                    : c <= 65786)
                  : (c <= 65908 || (c >= 66176 && c <= 66204)))
                : (c <= 66256 || (c < 66384
                  ? (c < 66349
                    ? (c >= 66304 && c <= 66335)
                    : c <= 66378)
                  : (c <= 66421 || (c >= 66432 && c <= 66461)))))
              : (c <= 66499 || (c < 66776
                ? (c < 66560
                  ? (c < 66513
                    ? (c >= 66504 && c <= 66511)
                    : c <= 66517)
                  : (c <= 66717 || (c >= 66736 && c <= 66771)))
                : (c <= 66811 || (c < 66928
                  ? (c < 66864
                    ? (c >= 66816 && c <= 66855)
                    : c <= 66915)
                  : (c <= 66938 || (c >= 66940 && c <= 66954)))))))))))
        : (c <= 66962 || (c < 68864
          ? (c < 67828
            ? (c < 67506
              ? (c < 67072
                ? (c < 66979
                  ? (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)
                  : (c <= 66993 || (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)))
                : (c <= 67382 || (c < 67456
                  ? (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)
                  : (c <= 67461 || (c >= 67463 && c <= 67504)))))
              : (c <= 67514 || (c < 67644
                ? (c < 67594
                  ? (c < 67592
                    ? (c >= 67584 && c <= 67589)
                    : c <= 67592)
                  : (c <= 67637 || (c >= 67639 && c <= 67640)))
                : (c <= 67644 || (c < 67712
                  ? (c < 67680
                    ? (c >= 67647 && c <= 67669)
                    : c <= 67702)
                  : (c <= 67742 || (c >= 67808 && c <= 67826)))))))
            : (c <= 67829 || (c < 68224
              ? (c < 68096
                ? (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c >= 68030 && c <= 68031)))
                : (c <= 68096 || (c < 68121
                  ? (c < 68117
                    ? (c >= 68112 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c >= 68192 && c <= 68220)))))
              : (c <= 68252 || (c < 68448
                ? (c < 68352
                  ? (c < 68297
                    ? (c >= 68288 && c <= 68295)
                    : c <= 68324)
                  : (c <= 68405 || (c >= 68416 && c <= 68437)))
                : (c <= 68466 || (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c >= 68800 && c <= 68850)))))))))
          : (c <= 68899 || (c < 70106
            ? (c < 69749
              ? (c < 69488
                ? (c < 69376
                  ? (c < 69296
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69297)
                  : (c <= 69404 || (c < 69424
                    ? c == 69415
                    : c <= 69445)))
                : (c <= 69505 || (c < 69635
                  ? (c < 69600
                    ? (c >= 69552 && c <= 69572)
                    : c <= 69622)
                  : (c <= 69687 || (c >= 69745 && c <= 69746)))))
              : (c <= 69749 || (c < 69959
                ? (c < 69891
                  ? (c < 69840
                    ? (c >= 69763 && c <= 69807)
                    : c <= 69864)
                  : (c <= 69926 || c == 69956))
                : (c <= 69959 || (c < 70019
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70002)
                    : c <= 70006)
                  : (c <= 70066 || (c >= 70081 && c <= 70084)))))))
            : (c <= 70106 || (c < 70405
              ? (c < 70280
                ? (c < 70163
                  ? (c < 70144
                    ? c == 70108
                    : c <= 70161)
                  : (c <= 70187 || (c >= 70272 && c <= 70278)))
                : (c <= 70280 || (c < 70303
                  ? (c < 70287
                    ? (c >= 70282 && c <= 70285)
                    : c <= 70301)
                  : (c <= 70312 || (c >= 70320 && c <= 70366)))))
              : (c <= 70412 || (c < 70453
                ? (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c >= 70450 && c <= 70451)))
                : (c <= 70457 || (c < 70493
                  ? (c < 70480
                    ? c == 70461
                    : c <= 70480)
                  : (c <= 70497 || (c >= 70656 && c <= 70708)))))))))))))
      : (c <= 70730 || (c < 119894
        ? (c < 73056
          ? (c < 72001
            ? (c < 71424
              ? (c < 71128
                ? (c < 70852
                  ? (c < 70784
                    ? (c >= 70751 && c <= 70753)
                    : c <= 70831)
                  : (c <= 70853 || (c < 71040
                    ? c == 70855
                    : c <= 71086)))
                : (c <= 71131 || (c < 71296
                  ? (c < 71236
                    ? (c >= 71168 && c <= 71215)
                    : c <= 71236)
                  : (c <= 71338 || c == 71352))))
              : (c <= 71450 || (c < 71945
                ? (c < 71840
                  ? (c < 71680
                    ? (c >= 71488 && c <= 71494)
                    : c <= 71723)
                  : (c <= 71903 || (c >= 71935 && c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71983 || c == 71999))))))
            : (c <= 72001 || (c < 72349
              ? (c < 72192
                ? (c < 72161
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72144)
                  : (c <= 72161 || c == 72163))
                : (c <= 72192 || (c < 72272
                  ? (c < 72250
                    ? (c >= 72203 && c <= 72242)
                    : c <= 72250)
                  : (c <= 72272 || (c >= 72284 && c <= 72329)))))
              : (c <= 72349 || (c < 72818
                ? (c < 72714
                  ? (c < 72704
                    ? (c >= 72368 && c <= 72440)
                    : c <= 72712)
                  : (c <= 72750 || c == 72768))
                : (c <= 72847 || (c < 72971
                  ? (c < 72968
                    ? (c >= 72960 && c <= 72966)
                    : c <= 72969)
                  : (c <= 73008 || c == 73030))))))))
          : (c <= 73061 || (c < 93952
            ? (c < 82944
              ? (c < 73728
                ? (c < 73112
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73097)
                  : (c <= 73112 || (c < 73648
                    ? (c >= 73440 && c <= 73458)
                    : c <= 73648)))
                : (c <= 74649 || (c < 77712
                  ? (c < 74880
                    ? (c >= 74752 && c <= 74862)
                    : c <= 75075)
                  : (c <= 77808 || (c >= 77824 && c <= 78894)))))
              : (c <= 83526 || (c < 92928
                ? (c < 92784
                  ? (c < 92736
                    ? (c >= 92160 && c <= 92728)
                    : c <= 92766)
                  : (c <= 92862 || (c >= 92880 && c <= 92909)))
                : (c <= 92975 || (c < 93053
                  ? (c < 93027
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93047)
                  : (c <= 93071 || (c >= 93760 && c <= 93823)))))))
            : (c <= 94026 || (c < 110589
              ? (c < 94208
                ? (c < 94176
                  ? (c < 94099
                    ? c == 94032
                    : c <= 94111)
                  : (c <= 94177 || c == 94179))
                : (c <= 100343 || (c < 110576
                  ? (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)
                  : (c <= 110579 || (c >= 110581 && c <= 110587)))))
              : (c <= 110590 || (c < 113664
                ? (c < 110948
                  ? (c < 110928
                    ? (c >= 110592 && c <= 110882)
                    : c <= 110930)
                  : (c <= 110951 || (c >= 110960 && c <= 111355)))
                : (c <= 113770 || (c < 113808
                  ? (c < 113792
                    ? (c >= 113776 && c <= 113788)
                    : c <= 113800)
                  : (c <= 113817 || (c >= 119808 && c <= 119892)))))))))))
        : (c <= 119964 || (c < 125259
          ? (c < 120572
            ? (c < 120086
              ? (c < 119995
                ? (c < 119973
                  ? (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)
                  : (c <= 119974 || (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)))
                : (c <= 119995 || (c < 120071
                  ? (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)
                  : (c <= 120074 || (c >= 120077 && c <= 120084)))))
              : (c <= 120092 || (c < 120138
                ? (c < 120128
                  ? (c < 120123
                    ? (c >= 120094 && c <= 120121)
                    : c <= 120126)
                  : (c <= 120132 || c == 120134))
                : (c <= 120144 || (c < 120514
                  ? (c < 120488
                    ? (c >= 120146 && c <= 120485)
                    : c <= 120512)
                  : (c <= 120538 || (c >= 120540 && c <= 120570)))))))
            : (c <= 120596 || (c < 123191
              ? (c < 120714
                ? (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c >= 120688 && c <= 120712)))
                : (c <= 120744 || (c < 122624
                  ? (c < 120772
                    ? (c >= 120746 && c <= 120770)
                    : c <= 120779)
                  : (c <= 122654 || (c >= 123136 && c <= 123180)))))
              : (c <= 123197 || (c < 124904
                ? (c < 123584
                  ? (c < 123536
                    ? c == 123214
                    : c <= 123565)
                  : (c <= 123627 || (c >= 124896 && c <= 124902)))
                : (c <= 124907 || (c < 124928
                  ? (c < 124912
                    ? (c >= 124909 && c <= 124910)
                    : c <= 124926)
                  : (c <= 125124 || (c >= 125184 && c <= 125251)))))))))
          : (c <= 125259 || (c < 126559
            ? (c < 126535
              ? (c < 126505
                ? (c < 126497
                  ? (c < 126469
                    ? (c >= 126464 && c <= 126467)
                    : c <= 126495)
                  : (c <= 126498 || (c < 126503
                    ? c == 126500
                    : c <= 126503)))
                : (c <= 126514 || (c < 126523
                  ? (c < 126521
                    ? (c >= 126516 && c <= 126519)
                    : c <= 126521)
                  : (c <= 126523 || c == 126530))))
              : (c <= 126535 || (c < 126548
                ? (c < 126541
                  ? (c < 126539
                    ? c == 126537
                    : c <= 126539)
                  : (c <= 126543 || (c >= 126545 && c <= 126546)))
                : (c <= 126548 || (c < 126555
                  ? (c < 126553
                    ? c == 126551
                    : c <= 126553)
                  : (c <= 126555 || c == 126557))))))
            : (c <= 126559 || (c < 126625
              ? (c < 126580
                ? (c < 126567
                  ? (c < 126564
                    ? (c >= 126561 && c <= 126562)
                    : c <= 126564)
                  : (c <= 126570 || (c >= 126572 && c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c >= 126603 && c <= 126619)))))
              : (c <= 126627 || (c < 177984
                ? (c < 131072
                  ? (c < 126635
                    ? (c >= 126629 && c <= 126633)
                    : c <= 126651)
                  : (c <= 173791 || (c >= 173824 && c <= 177976)))
                : (c <= 178205 || (c < 194560
                  ? (c < 183984
                    ? (c >= 178208 && c <= 183969)
                    : c <= 191456)
                  : (c <= 195101 || (c >= 196608 && c <= 201546)))))))))))))))));
}

static inline bool sym_identifier_character_set_3(int32_t c) {
  return (c < 43616
    ? (c < 3782
      ? (c < 2748
        ? (c < 2045
          ? (c < 1015
            ? (c < 710
              ? (c < 181
                ? (c < '_'
                  ? (c < 'A'
                    ? (c >= '0' && c <= '9')
                    : c <= 'Z')
                  : (c <= '_' || (c < 170
                    ? (c >= 'a' && c <= 'z')
                    : c <= 170)))
                : (c <= 181 || (c < 192
                  ? (c < 186
                    ? c == 183
                    : c <= 186)
                  : (c <= 214 || (c < 248
                    ? (c >= 216 && c <= 246)
                    : c <= 705)))))
              : (c <= 721 || (c < 891
                ? (c < 750
                  ? (c < 748
                    ? (c >= 736 && c <= 740)
                    : c <= 748)
                  : (c <= 750 || (c < 886
                    ? (c >= 768 && c <= 884)
                    : c <= 887)))
                : (c <= 893 || (c < 908
                  ? (c < 902
                    ? c == 895
                    : c <= 906)
                  : (c <= 908 || (c < 931
                    ? (c >= 910 && c <= 929)
                    : c <= 1013)))))))
            : (c <= 1153 || (c < 1519
              ? (c < 1425
                ? (c < 1329
                  ? (c < 1162
                    ? (c >= 1155 && c <= 1159)
                    : c <= 1327)
                  : (c <= 1366 || (c < 1376
                    ? c == 1369
                    : c <= 1416)))
                : (c <= 1469 || (c < 1476
                  ? (c < 1473
                    ? c == 1471
                    : c <= 1474)
                  : (c <= 1477 || (c < 1488
                    ? c == 1479
                    : c <= 1514)))))
              : (c <= 1522 || (c < 1770
                ? (c < 1646
                  ? (c < 1568
                    ? (c >= 1552 && c <= 1562)
                    : c <= 1641)
                  : (c <= 1747 || (c < 1759
                    ? (c >= 1749 && c <= 1756)
                    : c <= 1768)))
                : (c <= 1788 || (c < 1869
                  ? (c < 1808
                    ? c == 1791
                    : c <= 1866)
                  : (c <= 1969 || (c < 2042
                    ? (c >= 1984 && c <= 2037)
                    : c <= 2042)))))))))
          : (c <= 2045 || (c < 2558
            ? (c < 2451
              ? (c < 2200
                ? (c < 2144
                  ? (c < 2112
                    ? (c >= 2048 && c <= 2093)
                    : c <= 2139)
                  : (c <= 2154 || (c < 2185
                    ? (c >= 2160 && c <= 2183)
                    : c <= 2190)))
                : (c <= 2273 || (c < 2417
                  ? (c < 2406
                    ? (c >= 2275 && c <= 2403)
                    : c <= 2415)
                  : (c <= 2435 || (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)))))
              : (c <= 2472 || (c < 2507
                ? (c < 2486
                  ? (c < 2482
                    ? (c >= 2474 && c <= 2480)
                    : c <= 2482)
                  : (c <= 2489 || (c < 2503
                    ? (c >= 2492 && c <= 2500)
                    : c <= 2504)))
                : (c <= 2510 || (c < 2527
                  ? (c < 2524
                    ? c == 2519
                    : c <= 2525)
                  : (c <= 2531 || (c < 2556
                    ? (c >= 2534 && c <= 2545)
                    : c <= 2556)))))))
            : (c <= 2558 || (c < 2635
              ? (c < 2610
                ? (c < 2575
                  ? (c < 2565
                    ? (c >= 2561 && c <= 2563)
                    : c <= 2570)
                  : (c <= 2576 || (c < 2602
                    ? (c >= 2579 && c <= 2600)
                    : c <= 2608)))
                : (c <= 2611 || (c < 2620
                  ? (c < 2616
                    ? (c >= 2613 && c <= 2614)
                    : c <= 2617)
                  : (c <= 2620 || (c < 2631
                    ? (c >= 2622 && c <= 2626)
                    : c <= 2632)))))
              : (c <= 2637 || (c < 2693
                ? (c < 2654
                  ? (c < 2649
                    ? c == 2641
                    : c <= 2652)
                  : (c <= 2654 || (c < 2689
                    ? (c >= 2662 && c <= 2677)
                    : c <= 2691)))
                : (c <= 2701 || (c < 2730
                  ? (c < 2707
                    ? (c >= 2703 && c <= 2705)
                    : c <= 2728)
                  : (c <= 2736 || (c < 2741
                    ? (c >= 2738 && c <= 2739)
                    : c <= 2745)))))))))))
        : (c <= 2757 || (c < 3168
          ? (c < 2958
            ? (c < 2866
              ? (c < 2809
                ? (c < 2768
                  ? (c < 2763
                    ? (c >= 2759 && c <= 2761)
                    : c <= 2765)
                  : (c <= 2768 || (c < 2790
                    ? (c >= 2784 && c <= 2787)
                    : c <= 2799)))
                : (c <= 2815 || (c < 2831
                  ? (c < 2821
                    ? (c >= 2817 && c <= 2819)
                    : c <= 2828)
                  : (c <= 2832 || (c < 2858
                    ? (c >= 2835 && c <= 2856)
                    : c <= 2864)))))
              : (c <= 2867 || (c < 2908
                ? (c < 2887
                  ? (c < 2876
                    ? (c >= 2869 && c <= 2873)
                    : c <= 2884)
                  : (c <= 2888 || (c < 2901
                    ? (c >= 2891 && c <= 2893)
                    : c <= 2903)))
                : (c <= 2909 || (c < 2929
                  ? (c < 2918
                    ? (c >= 2911 && c <= 2915)
                    : c <= 2927)
                  : (c <= 2929 || (c < 2949
                    ? (c >= 2946 && c <= 2947)
                    : c <= 2954)))))))
            : (c <= 2960 || (c < 3031
              ? (c < 2984
                ? (c < 2972
                  ? (c < 2969
                    ? (c >= 2962 && c <= 2965)
                    : c <= 2970)
                  : (c <= 2972 || (c < 2979
                    ? (c >= 2974 && c <= 2975)
                    : c <= 2980)))
                : (c <= 2986 || (c < 3014
                  ? (c < 3006
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3010)
                  : (c <= 3016 || (c < 3024
                    ? (c >= 3018 && c <= 3021)
                    : c <= 3024)))))
              : (c <= 3031 || (c < 3132
                ? (c < 3086
                  ? (c < 3072
                    ? (c >= 3046 && c <= 3055)
                    : c <= 3084)
                  : (c <= 3088 || (c < 3114
                    ? (c >= 3090 && c <= 3112)
                    : c <= 3129)))
                : (c <= 3140 || (c < 3157
                  ? (c < 3146
                    ? (c >= 3142 && c <= 3144)
                    : c <= 3149)
                  : (c <= 3158 || (c < 3165
                    ? (c >= 3160 && c <= 3162)
                    : c <= 3165)))))))))
          : (c <= 3171 || (c < 3450
            ? (c < 3293
              ? (c < 3242
                ? (c < 3205
                  ? (c < 3200
                    ? (c >= 3174 && c <= 3183)
                    : c <= 3203)
                  : (c <= 3212 || (c < 3218
                    ? (c >= 3214 && c <= 3216)
                    : c <= 3240)))
                : (c <= 3251 || (c < 3270
                  ? (c < 3260
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3268)
                  : (c <= 3272 || (c < 3285
                    ? (c >= 3274 && c <= 3277)
                    : c <= 3286)))))
              : (c <= 3294 || (c < 3346
                ? (c < 3313
                  ? (c < 3302
                    ? (c >= 3296 && c <= 3299)
                    : c <= 3311)
                  : (c <= 3314 || (c < 3342
                    ? (c >= 3328 && c <= 3340)
                    : c <= 3344)))
                : (c <= 3396 || (c < 3412
                  ? (c < 3402
                    ? (c >= 3398 && c <= 3400)
                    : c <= 3406)
                  : (c <= 3415 || (c < 3430
                    ? (c >= 3423 && c <= 3427)
                    : c <= 3439)))))))
            : (c <= 3455 || (c < 3570
              ? (c < 3520
                ? (c < 3482
                  ? (c < 3461
                    ? (c >= 3457 && c <= 3459)
                    : c <= 3478)
                  : (c <= 3505 || (c < 3517
                    ? (c >= 3507 && c <= 3515)
                    : c <= 3517)))
                : (c <= 3526 || (c < 3542
                  ? (c < 3535
                    ? c == 3530
                    : c <= 3540)
                  : (c <= 3542 || (c < 3558
                    ? (c >= 3544 && c <= 3551)
                    : c <= 3567)))))
              : (c <= 3571 || (c < 3718
                ? (c < 3664
                  ? (c < 3648
                    ? (c >= 3585 && c <= 3642)
                    : c <= 3662)
                  : (c <= 3673 || (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)))
                : (c <= 3722 || (c < 3751
                  ? (c < 3749
                    ? (c >= 3724 && c <= 3747)
                    : c <= 3749)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))))))))))
      : (c <= 3782 || (c < 8025
        ? (c < 5888
          ? (c < 4688
            ? (c < 3953
              ? (c < 3872
                ? (c < 3804
                  ? (c < 3792
                    ? (c >= 3784 && c <= 3789)
                    : c <= 3801)
                  : (c <= 3807 || (c < 3864
                    ? c == 3840
                    : c <= 3865)))
                : (c <= 3881 || (c < 3897
                  ? (c < 3895
                    ? c == 3893
                    : c <= 3895)
                  : (c <= 3897 || (c < 3913
                    ? (c >= 3902 && c <= 3911)
                    : c <= 3948)))))
              : (c <= 3972 || (c < 4256
                ? (c < 4038
                  ? (c < 3993
                    ? (c >= 3974 && c <= 3991)
                    : c <= 4028)
                  : (c <= 4038 || (c < 4176
                    ? (c >= 4096 && c <= 4169)
                    : c <= 4253)))
                : (c <= 4293 || (c < 4304
                  ? (c < 4301
                    ? c == 4295
                    : c <= 4301)
                  : (c <= 4346 || (c < 4682
                    ? (c >= 4348 && c <= 4680)
                    : c <= 4685)))))))
            : (c <= 4694 || (c < 4882
              ? (c < 4786
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c < 4752
                    ? (c >= 4746 && c <= 4749)
                    : c <= 4784)))
                : (c <= 4789 || (c < 4802
                  ? (c < 4800
                    ? (c >= 4792 && c <= 4798)
                    : c <= 4800)
                  : (c <= 4805 || (c < 4824
                    ? (c >= 4808 && c <= 4822)
                    : c <= 4880)))))
              : (c <= 4885 || (c < 5112
                ? (c < 4969
                  ? (c < 4957
                    ? (c >= 4888 && c <= 4954)
                    : c <= 4959)
                  : (c <= 4977 || (c < 5024
                    ? (c >= 4992 && c <= 5007)
                    : c <= 5109)))
                : (c <= 5117 || (c < 5761
                  ? (c < 5743
                    ? (c >= 5121 && c <= 5740)
                    : c <= 5759)
                  : (c <= 5786 || (c < 5870
                    ? (c >= 5792 && c <= 5866)
                    : c <= 5880)))))))))
          : (c <= 5909 || (c < 6688
            ? (c < 6176
              ? (c < 6016
                ? (c < 5984
                  ? (c < 5952
                    ? (c >= 5919 && c <= 5940)
                    : c <= 5971)
                  : (c <= 5996 || (c < 6002
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6003)))
                : (c <= 6099 || (c < 6112
                  ? (c < 6108
                    ? c == 6103
                    : c <= 6109)
                  : (c <= 6121 || (c < 6159
                    ? (c >= 6155 && c <= 6157)
                    : c <= 6169)))))
              : (c <= 6264 || (c < 6470
                ? (c < 6400
                  ? (c < 6320
                    ? (c >= 6272 && c <= 6314)
                    : c <= 6389)
                  : (c <= 6430 || (c < 6448
                    ? (c >= 6432 && c <= 6443)
                    : c <= 6459)))
                : (c <= 6509 || (c < 6576
                  ? (c < 6528
                    ? (c >= 6512 && c <= 6516)
                    : c <= 6571)
                  : (c <= 6601 || (c < 6656
                    ? (c >= 6608 && c <= 6618)
                    : c <= 6683)))))))
            : (c <= 6750 || (c < 7232
              ? (c < 6847
                ? (c < 6800
                  ? (c < 6783
                    ? (c >= 6752 && c <= 6780)
                    : c <= 6793)
                  : (c <= 6809 || (c < 6832
                    ? c == 6823
                    : c <= 6845)))
                : (c <= 6862 || (c < 7019
                  ? (c < 6992
                    ? (c >= 6912 && c <= 6988)
                    : c <= 7001)
                  : (c <= 7027 || (c < 7168
                    ? (c >= 7040 && c <= 7155)
                    : c <= 7223)))))
              : (c <= 7241 || (c < 7380
                ? (c < 7312
                  ? (c < 7296
                    ? (c >= 7245 && c <= 7293)
                    : c <= 7304)
                  : (c <= 7354 || (c < 7376
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7378)))
                : (c <= 7418 || (c < 7968
                  ? (c < 7960
                    ? (c >= 7424 && c <= 7957)
                    : c <= 7965)
                  : (c <= 8005 || (c < 8016
                    ? (c >= 8008 && c <= 8013)
                    : c <= 8023)))))))))))
        : (c <= 8025 || (c < 11720
          ? (c < 8458
            ? (c < 8178
              ? (c < 8126
                ? (c < 8031
                  ? (c < 8029
                    ? c == 8027
                    : c <= 8029)
                  : (c <= 8061 || (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)))
                : (c <= 8126 || (c < 8144
                  ? (c < 8134
                    ? (c >= 8130 && c <= 8132)
                    : c <= 8140)
                  : (c <= 8147 || (c < 8160
                    ? (c >= 8150 && c <= 8155)
                    : c <= 8172)))))
              : (c <= 8180 || (c < 8336
                ? (c < 8276
                  ? (c < 8255
                    ? (c >= 8182 && c <= 8188)
                    : c <= 8256)
                  : (c <= 8276 || (c < 8319
                    ? c == 8305
                    : c <= 8319)))
                : (c <= 8348 || (c < 8421
                  ? (c < 8417
                    ? (c >= 8400 && c <= 8412)
                    : c <= 8417)
                  : (c <= 8432 || (c < 8455
                    ? c == 8450
                    : c <= 8455)))))))
            : (c <= 8467 || (c < 11499
              ? (c < 8490
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || (c < 8488
                    ? c == 8486
                    : c <= 8488)))
                : (c <= 8505 || (c < 8526
                  ? (c < 8517
                    ? (c >= 8508 && c <= 8511)
                    : c <= 8521)
                  : (c <= 8526 || (c < 11264
                    ? (c >= 8544 && c <= 8584)
                    : c <= 11492)))))
              : (c <= 11507 || (c < 11647
                ? (c < 11565
                  ? (c < 11559
                    ? (c >= 11520 && c <= 11557)
                    : c <= 11559)
                  : (c <= 11565 || (c < 11631
                    ? (c >= 11568 && c <= 11623)
                    : c <= 11631)))
                : (c <= 11670 || (c < 11696
                  ? (c < 11688
                    ? (c >= 11680 && c <= 11686)
                    : c <= 11694)
                  : (c <= 11702 || (c < 11712
                    ? (c >= 11704 && c <= 11710)
                    : c <= 11718)))))))))
          : (c <= 11726 || (c < 42623
            ? (c < 12540
              ? (c < 12337
                ? (c < 11744
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 11775 || (c < 12321
                    ? (c >= 12293 && c <= 12295)
                    : c <= 12335)))
                : (c <= 12341 || (c < 12441
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12442 || (c < 12449
                    ? (c >= 12445 && c <= 12447)
                    : c <= 12538)))))
              : (c <= 12543 || (c < 19968
                ? (c < 12704
                  ? (c < 12593
                    ? (c >= 12549 && c <= 12591)
                    : c <= 12686)
                  : (c <= 12735 || (c < 13312
                    ? (c >= 12784 && c <= 12799)
                    : c <= 19903)))
                : (c <= 42124 || (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42539 || (c < 42612
                    ? (c >= 42560 && c <= 42607)
                    : c <= 42621)))))))
            : (c <= 42737 || (c < 43232
              ? (c < 42965
                ? (c < 42891
                  ? (c < 42786
                    ? (c >= 42775 && c <= 42783)
                    : c <= 42888)
                  : (c <= 42954 || (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)))
                : (c <= 42969 || (c < 43072
                  ? (c < 43052
                    ? (c >= 42994 && c <= 43047)
                    : c <= 43052)
                  : (c <= 43123 || (c < 43216
                    ? (c >= 43136 && c <= 43205)
                    : c <= 43225)))))
              : (c <= 43255 || (c < 43471
                ? (c < 43312
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43309)
                  : (c <= 43347 || (c < 43392
                    ? (c >= 43360 && c <= 43388)
                    : c <= 43456)))
                : (c <= 43481 || (c < 43584
                  ? (c < 43520
                    ? (c >= 43488 && c <= 43518)
                    : c <= 43574)
                  : (c <= 43597 || (c >= 43600 && c <= 43609)))))))))))))))
    : (c <= 43638 || (c < 71453
      ? (c < 67639
        ? (c < 65345
          ? (c < 64312
            ? (c < 43888
              ? (c < 43785
                ? (c < 43744
                  ? (c < 43739
                    ? (c >= 43642 && c <= 43714)
                    : c <= 43741)
                  : (c <= 43759 || (c < 43777
                    ? (c >= 43762 && c <= 43766)
                    : c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c < 43868
                    ? (c >= 43824 && c <= 43866)
                    : c <= 43881)))))
              : (c <= 44010 || (c < 63744
                ? (c < 44032
                  ? (c < 44016
                    ? (c >= 44012 && c <= 44013)
                    : c <= 44025)
                  : (c <= 55203 || (c < 55243
                    ? (c >= 55216 && c <= 55238)
                    : c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || (c < 64298
                    ? (c >= 64285 && c <= 64296)
                    : c <= 64310)))))))
            : (c <= 64316 || (c < 65075
              ? (c < 64612
                ? (c < 64323
                  ? (c < 64320
                    ? c == 64318
                    : c <= 64321)
                  : (c <= 64324 || (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)))
                : (c <= 64829 || (c < 65008
                  ? (c < 64914
                    ? (c >= 64848 && c <= 64911)
                    : c <= 64967)
                  : (c <= 65017 || (c < 65056
                    ? (c >= 65024 && c <= 65039)
                    : c <= 65071)))))
              : (c <= 65076 || (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65101 && c <= 65103)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65296
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65305 || (c < 65343
                    ? (c >= 65313 && c <= 65338)
                    : c <= 65343)))))))))
          : (c <= 65370 || (c < 66513
            ? (c < 65664
              ? (c < 65536
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65382 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c < 65498
                    ? (c >= 65490 && c <= 65495)
                    : c <= 65500)))
                : (c <= 65547 || (c < 65596
                  ? (c < 65576
                    ? (c >= 65549 && c <= 65574)
                    : c <= 65594)
                  : (c <= 65597 || (c < 65616
                    ? (c >= 65599 && c <= 65613)
                    : c <= 65629)))))
              : (c <= 65786 || (c < 66304
                ? (c < 66176
                  ? (c < 66045
                    ? (c >= 65856 && c <= 65908)
                    : c <= 66045)
                  : (c <= 66204 || (c < 66272
                    ? (c >= 66208 && c <= 66256)
                    : c <= 66272)))
                : (c <= 66335 || (c < 66432
                  ? (c < 66384
                    ? (c >= 66349 && c <= 66378)
                    : c <= 66426)
                  : (c <= 66461 || (c < 66504
                    ? (c >= 66464 && c <= 66499)
                    : c <= 66511)))))))
            : (c <= 66517 || (c < 66979
              ? (c < 66864
                ? (c < 66736
                  ? (c < 66720
                    ? (c >= 66560 && c <= 66717)
                    : c <= 66729)
                  : (c <= 66771 || (c < 66816
                    ? (c >= 66776 && c <= 66811)
                    : c <= 66855)))
                : (c <= 66915 || (c < 66956
                  ? (c < 66940
                    ? (c >= 66928 && c <= 66938)
                    : c <= 66954)
                  : (c <= 66962 || (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)))))
              : (c <= 66993 || (c < 67456
                ? (c < 67072
                  ? (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)
                  : (c <= 67382 || (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)))
                : (c <= 67461 || (c < 67584
                  ? (c < 67506
                    ? (c >= 67463 && c <= 67504)
                    : c <= 67514)
                  : (c <= 67589 || (c < 67594
                    ? c == 67592
                    : c <= 67637)))))))))))
        : (c <= 67640 || (c < 69956
          ? (c < 68448
            ? (c < 68101
              ? (c < 67828
                ? (c < 67680
                  ? (c < 67647
                    ? c == 67644
                    : c <= 67669)
                  : (c <= 67702 || (c < 67808
                    ? (c >= 67712 && c <= 67742)
                    : c <= 67826)))
                : (c <= 67829 || (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c < 68096
                    ? (c >= 68030 && c <= 68031)
                    : c <= 68099)))))
              : (c <= 68102 || (c < 68192
                ? (c < 68121
                  ? (c < 68117
                    ? (c >= 68108 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c < 68159
                    ? (c >= 68152 && c <= 68154)
                    : c <= 68159)))
                : (c <= 68220 || (c < 68297
                  ? (c < 68288
                    ? (c >= 68224 && c <= 68252)
                    : c <= 68295)
                  : (c <= 68326 || (c < 68416
                    ? (c >= 68352 && c <= 68405)
                    : c <= 68437)))))))
            : (c <= 68466 || (c < 69424
              ? (c < 68912
                ? (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c < 68864
                    ? (c >= 68800 && c <= 68850)
                    : c <= 68903)))
                : (c <= 68921 || (c < 69296
                  ? (c < 69291
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69292)
                  : (c <= 69297 || (c < 69415
                    ? (c >= 69376 && c <= 69404)
                    : c <= 69415)))))
              : (c <= 69456 || (c < 69759
                ? (c < 69600
                  ? (c < 69552
                    ? (c >= 69488 && c <= 69509)
                    : c <= 69572)
                  : (c <= 69622 || (c < 69734
                    ? (c >= 69632 && c <= 69702)
                    : c <= 69749)))
                : (c <= 69818 || (c < 69872
                  ? (c < 69840
                    ? c == 69826
                    : c <= 69864)
                  : (c <= 69881 || (c < 69942
                    ? (c >= 69888 && c <= 69940)
                    : c <= 69951)))))))))
          : (c <= 69959 || (c < 70459
            ? (c < 70282
              ? (c < 70108
                ? (c < 70016
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70003)
                    : c <= 70006)
                  : (c <= 70084 || (c < 70094
                    ? (c >= 70089 && c <= 70092)
                    : c <= 70106)))
                : (c <= 70108 || (c < 70206
                  ? (c < 70163
                    ? (c >= 70144 && c <= 70161)
                    : c <= 70199)
                  : (c <= 70206 || (c < 70280
                    ? (c >= 70272 && c <= 70278)
                    : c <= 70280)))))
              : (c <= 70285 || (c < 70405
                ? (c < 70320
                  ? (c < 70303
                    ? (c >= 70287 && c <= 70301)
                    : c <= 70312)
                  : (c <= 70378 || (c < 70400
                    ? (c >= 70384 && c <= 70393)
                    : c <= 70403)))
                : (c <= 70412 || (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c < 70453
                    ? (c >= 70450 && c <= 70451)
                    : c <= 70457)))))))
            : (c <= 70468 || (c < 70855
              ? (c < 70502
                ? (c < 70480
                  ? (c < 70475
                    ? (c >= 70471 && c <= 70472)
                    : c <= 70477)
                  : (c <= 70480 || (c < 70493
                    ? c == 70487
                    : c <= 70499)))
                : (c <= 70508 || (c < 70736
                  ? (c < 70656
                    ? (c >= 70512 && c <= 70516)
                    : c <= 70730)
                  : (c <= 70745 || (c < 70784
                    ? (c >= 70750 && c <= 70753)
                    : c <= 70853)))))
              : (c <= 70855 || (c < 71236
                ? (c < 71096
                  ? (c < 71040
                    ? (c >= 70864 && c <= 70873)
                    : c <= 71093)
                  : (c <= 71104 || (c < 71168
                    ? (c >= 71128 && c <= 71133)
                    : c <= 71232)))
                : (c <= 71236 || (c < 71360
                  ? (c < 71296
                    ? (c >= 71248 && c <= 71257)
                    : c <= 71352)
                  : (c <= 71369 || (c >= 71424 && c <= 71450)))))))))))))
      : (c <= 71467 || (c < 119973
        ? (c < 77824
          ? (c < 72760
            ? (c < 72016
              ? (c < 71945
                ? (c < 71680
                  ? (c < 71488
                    ? (c >= 71472 && c <= 71481)
                    : c <= 71494)
                  : (c <= 71738 || (c < 71935
                    ? (c >= 71840 && c <= 71913)
                    : c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71989 || (c < 71995
                    ? (c >= 71991 && c <= 71992)
                    : c <= 72003)))))
              : (c <= 72025 || (c < 72263
                ? (c < 72154
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72151)
                  : (c <= 72161 || (c < 72192
                    ? (c >= 72163 && c <= 72164)
                    : c <= 72254)))
                : (c <= 72263 || (c < 72368
                  ? (c < 72349
                    ? (c >= 72272 && c <= 72345)
                    : c <= 72349)
                  : (c <= 72440 || (c < 72714
                    ? (c >= 72704 && c <= 72712)
                    : c <= 72758)))))))
            : (c <= 72768 || (c < 73056
              ? (c < 72968
                ? (c < 72850
                  ? (c < 72818
                    ? (c >= 72784 && c <= 72793)
                    : c <= 72847)
                  : (c <= 72871 || (c < 72960
                    ? (c >= 72873 && c <= 72886)
                    : c <= 72966)))
                : (c <= 72969 || (c < 73020
                  ? (c < 73018
                    ? (c >= 72971 && c <= 73014)
                    : c <= 73018)
                  : (c <= 73021 || (c < 73040
                    ? (c >= 73023 && c <= 73031)
                    : c <= 73049)))))
              : (c <= 73061 || (c < 73440
                ? (c < 73104
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73102)
                  : (c <= 73105 || (c < 73120
                    ? (c >= 73107 && c <= 73112)
                    : c <= 73129)))
                : (c <= 73462 || (c < 74752
                  ? (c < 73728
                    ? c == 73648
                    : c <= 74649)
                  : (c <= 74862 || (c < 77712
                    ? (c >= 74880 && c <= 75075)
                    : c <= 77808)))))))))
          : (c <= 78894 || (c < 110576
            ? (c < 93027
              ? (c < 92864
                ? (c < 92736
                  ? (c < 92160
                    ? (c >= 82944 && c <= 83526)
                    : c <= 92728)
                  : (c <= 92766 || (c < 92784
                    ? (c >= 92768 && c <= 92777)
                    : c <= 92862)))
                : (c <= 92873 || (c < 92928
                  ? (c < 92912
                    ? (c >= 92880 && c <= 92909)
                    : c <= 92916)
                  : (c <= 92982 || (c < 93008
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93017)))))
              : (c <= 93047 || (c < 94176
                ? (c < 93952
                  ? (c < 93760
                    ? (c >= 93053 && c <= 93071)
                    : c <= 93823)
                  : (c <= 94026 || (c < 94095
                    ? (c >= 94031 && c <= 94087)
                    : c <= 94111)))
                : (c <= 94177 || (c < 94208
                  ? (c < 94192
                    ? (c >= 94179 && c <= 94180)
                    : c <= 94193)
                  : (c <= 100343 || (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)))))))
            : (c <= 110579 || (c < 118528
              ? (c < 110960
                ? (c < 110592
                  ? (c < 110589
                    ? (c >= 110581 && c <= 110587)
                    : c <= 110590)
                  : (c <= 110882 || (c < 110948
                    ? (c >= 110928 && c <= 110930)
                    : c <= 110951)))
                : (c <= 111355 || (c < 113792
                  ? (c < 113776
                    ? (c >= 113664 && c <= 113770)
                    : c <= 113788)
                  : (c <= 113800 || (c < 113821
                    ? (c >= 113808 && c <= 113817)
                    : c <= 113822)))))
              : (c <= 118573 || (c < 119210
                ? (c < 119149
                  ? (c < 119141
                    ? (c >= 118576 && c <= 118598)
                    : c <= 119145)
                  : (c <= 119154 || (c < 119173
                    ? (c >= 119163 && c <= 119170)
                    : c <= 119179)))
                : (c <= 119213 || (c < 119894
                  ? (c < 119808
                    ? (c >= 119362 && c <= 119364)
                    : c <= 119892)
                  : (c <= 119964 || (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)))))))))))
        : (c <= 119974 || (c < 124912
          ? (c < 120746
            ? (c < 120134
              ? (c < 120071
                ? (c < 119995
                  ? (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)
                  : (c <= 119995 || (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)))
                : (c <= 120074 || (c < 120094
                  ? (c < 120086
                    ? (c >= 120077 && c <= 120084)
                    : c <= 120092)
                  : (c <= 120121 || (c < 120128
                    ? (c >= 120123 && c <= 120126)
                    : c <= 120132)))))
              : (c <= 120134 || (c < 120572
                ? (c < 120488
                  ? (c < 120146
                    ? (c >= 120138 && c <= 120144)
                    : c <= 120485)
                  : (c <= 120512 || (c < 120540
                    ? (c >= 120514 && c <= 120538)
                    : c <= 120570)))
                : (c <= 120596 || (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c < 120714
                    ? (c >= 120688 && c <= 120712)
                    : c <= 120744)))))))
            : (c <= 120770 || (c < 122907
              ? (c < 121476
                ? (c < 121344
                  ? (c < 120782
                    ? (c >= 120772 && c <= 120779)
                    : c <= 120831)
                  : (c <= 121398 || (c < 121461
                    ? (c >= 121403 && c <= 121452)
                    : c <= 121461)))
                : (c <= 121476 || (c < 122624
                  ? (c < 121505
                    ? (c >= 121499 && c <= 121503)
                    : c <= 121519)
                  : (c <= 122654 || (c < 122888
                    ? (c >= 122880 && c <= 122886)
                    : c <= 122904)))))
              : (c <= 122913 || (c < 123214
                ? (c < 123136
                  ? (c < 122918
                    ? (c >= 122915 && c <= 122916)
                    : c <= 122922)
                  : (c <= 123180 || (c < 123200
                    ? (c >= 123184 && c <= 123197)
                    : c <= 123209)))
                : (c <= 123214 || (c < 124896
                  ? (c < 123584
                    ? (c >= 123536 && c <= 123566)
                    : c <= 123641)
                  : (c <= 124902 || (c < 124909
                    ? (c >= 124904 && c <= 124907)
                    : c <= 124910)))))))))
          : (c <= 124926 || (c < 126557
            ? (c < 126521
              ? (c < 126469
                ? (c < 125184
                  ? (c < 125136
                    ? (c >= 124928 && c <= 125124)
                    : c <= 125142)
                  : (c <= 125259 || (c < 126464
                    ? (c >= 125264 && c <= 125273)
                    : c <= 126467)))
                : (c <= 126495 || (c < 126503
                  ? (c < 126500
                    ? (c >= 126497 && c <= 126498)
                    : c <= 126500)
                  : (c <= 126503 || (c < 126516
                    ? (c >= 126505 && c <= 126514)
                    : c <= 126519)))))
              : (c <= 126521 || (c < 126541
                ? (c < 126535
                  ? (c < 126530
                    ? c == 126523
                    : c <= 126530)
                  : (c <= 126535 || (c < 126539
                    ? c == 126537
                    : c <= 126539)))
                : (c <= 126543 || (c < 126551
                  ? (c < 126548
                    ? (c >= 126545 && c <= 126546)
                    : c <= 126548)
                  : (c <= 126551 || (c < 126555
                    ? c == 126553
                    : c <= 126555)))))))
            : (c <= 126557 || (c < 126629
              ? (c < 126580
                ? (c < 126564
                  ? (c < 126561
                    ? c == 126559
                    : c <= 126562)
                  : (c <= 126564 || (c < 126572
                    ? (c >= 126567 && c <= 126570)
                    : c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c < 126625
                    ? (c >= 126603 && c <= 126619)
                    : c <= 126627)))))
              : (c <= 126633 || (c < 178208
                ? (c < 131072
                  ? (c < 130032
                    ? (c >= 126635 && c <= 126651)
                    : c <= 130041)
                  : (c <= 173791 || (c < 177984
                    ? (c >= 173824 && c <= 177976)
                    : c <= 178205)))
                : (c <= 183969 || (c < 196608
                  ? (c < 194560
                    ? (c >= 183984 && c <= 191456)
                    : c <= 195101)
                  : (c <= 201546 || (c >= 917760 && c <= 917999)))))))))))))))));
}

static inline bool sym_identifier_character_set_4(int32_t c) {
  return (c < 43616
    ? (c < 3782
      ? (c < 2748
        ? (c < 2045
          ? (c < 1015
            ? (c < 710
              ? (c < 181
                ? (c < '_'
                  ? (c < 'A'
                    ? (c >= '0' && c <= '9')
                    : c <= 'Z')
                  : (c <= '_' || (c < 170
                    ? (c >= 'b' && c <= 'z')
                    : c <= 170)))
                : (c <= 181 || (c < 192
                  ? (c < 186
                    ? c == 183
                    : c <= 186)
                  : (c <= 214 || (c < 248
                    ? (c >= 216 && c <= 246)
                    : c <= 705)))))
              : (c <= 721 || (c < 891
                ? (c < 750
                  ? (c < 748
                    ? (c >= 736 && c <= 740)
                    : c <= 748)
                  : (c <= 750 || (c < 886
                    ? (c >= 768 && c <= 884)
                    : c <= 887)))
                : (c <= 893 || (c < 908
                  ? (c < 902
                    ? c == 895
                    : c <= 906)
                  : (c <= 908 || (c < 931
                    ? (c >= 910 && c <= 929)
                    : c <= 1013)))))))
            : (c <= 1153 || (c < 1519
              ? (c < 1425
                ? (c < 1329
                  ? (c < 1162
                    ? (c >= 1155 && c <= 1159)
                    : c <= 1327)
                  : (c <= 1366 || (c < 1376
                    ? c == 1369
                    : c <= 1416)))
                : (c <= 1469 || (c < 1476
                  ? (c < 1473
                    ? c == 1471
                    : c <= 1474)
                  : (c <= 1477 || (c < 1488
                    ? c == 1479
                    : c <= 1514)))))
              : (c <= 1522 || (c < 1770
                ? (c < 1646
                  ? (c < 1568
                    ? (c >= 1552 && c <= 1562)
                    : c <= 1641)
                  : (c <= 1747 || (c < 1759
                    ? (c >= 1749 && c <= 1756)
                    : c <= 1768)))
                : (c <= 1788 || (c < 1869
                  ? (c < 1808
                    ? c == 1791
                    : c <= 1866)
                  : (c <= 1969 || (c < 2042
                    ? (c >= 1984 && c <= 2037)
                    : c <= 2042)))))))))
          : (c <= 2045 || (c < 2558
            ? (c < 2451
              ? (c < 2200
                ? (c < 2144
                  ? (c < 2112
                    ? (c >= 2048 && c <= 2093)
                    : c <= 2139)
                  : (c <= 2154 || (c < 2185
                    ? (c >= 2160 && c <= 2183)
                    : c <= 2190)))
                : (c <= 2273 || (c < 2417
                  ? (c < 2406
                    ? (c >= 2275 && c <= 2403)
                    : c <= 2415)
                  : (c <= 2435 || (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)))))
              : (c <= 2472 || (c < 2507
                ? (c < 2486
                  ? (c < 2482
                    ? (c >= 2474 && c <= 2480)
                    : c <= 2482)
                  : (c <= 2489 || (c < 2503
                    ? (c >= 2492 && c <= 2500)
                    : c <= 2504)))
                : (c <= 2510 || (c < 2527
                  ? (c < 2524
                    ? c == 2519
                    : c <= 2525)
                  : (c <= 2531 || (c < 2556
                    ? (c >= 2534 && c <= 2545)
                    : c <= 2556)))))))
            : (c <= 2558 || (c < 2635
              ? (c < 2610
                ? (c < 2575
                  ? (c < 2565
                    ? (c >= 2561 && c <= 2563)
                    : c <= 2570)
                  : (c <= 2576 || (c < 2602
                    ? (c >= 2579 && c <= 2600)
                    : c <= 2608)))
                : (c <= 2611 || (c < 2620
                  ? (c < 2616
                    ? (c >= 2613 && c <= 2614)
                    : c <= 2617)
                  : (c <= 2620 || (c < 2631
                    ? (c >= 2622 && c <= 2626)
                    : c <= 2632)))))
              : (c <= 2637 || (c < 2693
                ? (c < 2654
                  ? (c < 2649
                    ? c == 2641
                    : c <= 2652)
                  : (c <= 2654 || (c < 2689
                    ? (c >= 2662 && c <= 2677)
                    : c <= 2691)))
                : (c <= 2701 || (c < 2730
                  ? (c < 2707
                    ? (c >= 2703 && c <= 2705)
                    : c <= 2728)
                  : (c <= 2736 || (c < 2741
                    ? (c >= 2738 && c <= 2739)
                    : c <= 2745)))))))))))
        : (c <= 2757 || (c < 3168
          ? (c < 2958
            ? (c < 2866
              ? (c < 2809
                ? (c < 2768
                  ? (c < 2763
                    ? (c >= 2759 && c <= 2761)
                    : c <= 2765)
                  : (c <= 2768 || (c < 2790
                    ? (c >= 2784 && c <= 2787)
                    : c <= 2799)))
                : (c <= 2815 || (c < 2831
                  ? (c < 2821
                    ? (c >= 2817 && c <= 2819)
                    : c <= 2828)
                  : (c <= 2832 || (c < 2858
                    ? (c >= 2835 && c <= 2856)
                    : c <= 2864)))))
              : (c <= 2867 || (c < 2908
                ? (c < 2887
                  ? (c < 2876
                    ? (c >= 2869 && c <= 2873)
                    : c <= 2884)
                  : (c <= 2888 || (c < 2901
                    ? (c >= 2891 && c <= 2893)
                    : c <= 2903)))
                : (c <= 2909 || (c < 2929
                  ? (c < 2918
                    ? (c >= 2911 && c <= 2915)
                    : c <= 2927)
                  : (c <= 2929 || (c < 2949
                    ? (c >= 2946 && c <= 2947)
                    : c <= 2954)))))))
            : (c <= 2960 || (c < 3031
              ? (c < 2984
                ? (c < 2972
                  ? (c < 2969
                    ? (c >= 2962 && c <= 2965)
                    : c <= 2970)
                  : (c <= 2972 || (c < 2979
                    ? (c >= 2974 && c <= 2975)
                    : c <= 2980)))
                : (c <= 2986 || (c < 3014
                  ? (c < 3006
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3010)
                  : (c <= 3016 || (c < 3024
                    ? (c >= 3018 && c <= 3021)
                    : c <= 3024)))))
              : (c <= 3031 || (c < 3132
                ? (c < 3086
                  ? (c < 3072
                    ? (c >= 3046 && c <= 3055)
                    : c <= 3084)
                  : (c <= 3088 || (c < 3114
                    ? (c >= 3090 && c <= 3112)
                    : c <= 3129)))
                : (c <= 3140 || (c < 3157
                  ? (c < 3146
                    ? (c >= 3142 && c <= 3144)
                    : c <= 3149)
                  : (c <= 3158 || (c < 3165
                    ? (c >= 3160 && c <= 3162)
                    : c <= 3165)))))))))
          : (c <= 3171 || (c < 3450
            ? (c < 3293
              ? (c < 3242
                ? (c < 3205
                  ? (c < 3200
                    ? (c >= 3174 && c <= 3183)
                    : c <= 3203)
                  : (c <= 3212 || (c < 3218
                    ? (c >= 3214 && c <= 3216)
                    : c <= 3240)))
                : (c <= 3251 || (c < 3270
                  ? (c < 3260
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3268)
                  : (c <= 3272 || (c < 3285
                    ? (c >= 3274 && c <= 3277)
                    : c <= 3286)))))
              : (c <= 3294 || (c < 3346
                ? (c < 3313
                  ? (c < 3302
                    ? (c >= 3296 && c <= 3299)
                    : c <= 3311)
                  : (c <= 3314 || (c < 3342
                    ? (c >= 3328 && c <= 3340)
                    : c <= 3344)))
                : (c <= 3396 || (c < 3412
                  ? (c < 3402
                    ? (c >= 3398 && c <= 3400)
                    : c <= 3406)
                  : (c <= 3415 || (c < 3430
                    ? (c >= 3423 && c <= 3427)
                    : c <= 3439)))))))
            : (c <= 3455 || (c < 3570
              ? (c < 3520
                ? (c < 3482
                  ? (c < 3461
                    ? (c >= 3457 && c <= 3459)
                    : c <= 3478)
                  : (c <= 3505 || (c < 3517
                    ? (c >= 3507 && c <= 3515)
                    : c <= 3517)))
                : (c <= 3526 || (c < 3542
                  ? (c < 3535
                    ? c == 3530
                    : c <= 3540)
                  : (c <= 3542 || (c < 3558
                    ? (c >= 3544 && c <= 3551)
                    : c <= 3567)))))
              : (c <= 3571 || (c < 3718
                ? (c < 3664
                  ? (c < 3648
                    ? (c >= 3585 && c <= 3642)
                    : c <= 3662)
                  : (c <= 3673 || (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)))
                : (c <= 3722 || (c < 3751
                  ? (c < 3749
                    ? (c >= 3724 && c <= 3747)
                    : c <= 3749)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))))))))))
      : (c <= 3782 || (c < 8025
        ? (c < 5888
          ? (c < 4688
            ? (c < 3953
              ? (c < 3872
                ? (c < 3804
                  ? (c < 3792
                    ? (c >= 3784 && c <= 3789)
                    : c <= 3801)
                  : (c <= 3807 || (c < 3864
                    ? c == 3840
                    : c <= 3865)))
                : (c <= 3881 || (c < 3897
                  ? (c < 3895
                    ? c == 3893
                    : c <= 3895)
                  : (c <= 3897 || (c < 3913
                    ? (c >= 3902 && c <= 3911)
                    : c <= 3948)))))
              : (c <= 3972 || (c < 4256
                ? (c < 4038
                  ? (c < 3993
                    ? (c >= 3974 && c <= 3991)
                    : c <= 4028)
                  : (c <= 4038 || (c < 4176
                    ? (c >= 4096 && c <= 4169)
                    : c <= 4253)))
                : (c <= 4293 || (c < 4304
                  ? (c < 4301
                    ? c == 4295
                    : c <= 4301)
                  : (c <= 4346 || (c < 4682
                    ? (c >= 4348 && c <= 4680)
                    : c <= 4685)))))))
            : (c <= 4694 || (c < 4882
              ? (c < 4786
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c < 4752
                    ? (c >= 4746 && c <= 4749)
                    : c <= 4784)))
                : (c <= 4789 || (c < 4802
                  ? (c < 4800
                    ? (c >= 4792 && c <= 4798)
                    : c <= 4800)
                  : (c <= 4805 || (c < 4824
                    ? (c >= 4808 && c <= 4822)
                    : c <= 4880)))))
              : (c <= 4885 || (c < 5112
                ? (c < 4969
                  ? (c < 4957
                    ? (c >= 4888 && c <= 4954)
                    : c <= 4959)
                  : (c <= 4977 || (c < 5024
                    ? (c >= 4992 && c <= 5007)
                    : c <= 5109)))
                : (c <= 5117 || (c < 5761
                  ? (c < 5743
                    ? (c >= 5121 && c <= 5740)
                    : c <= 5759)
                  : (c <= 5786 || (c < 5870
                    ? (c >= 5792 && c <= 5866)
                    : c <= 5880)))))))))
          : (c <= 5909 || (c < 6688
            ? (c < 6176
              ? (c < 6016
                ? (c < 5984
                  ? (c < 5952
                    ? (c >= 5919 && c <= 5940)
                    : c <= 5971)
                  : (c <= 5996 || (c < 6002
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6003)))
                : (c <= 6099 || (c < 6112
                  ? (c < 6108
                    ? c == 6103
                    : c <= 6109)
                  : (c <= 6121 || (c < 6159
                    ? (c >= 6155 && c <= 6157)
                    : c <= 6169)))))
              : (c <= 6264 || (c < 6470
                ? (c < 6400
                  ? (c < 6320
                    ? (c >= 6272 && c <= 6314)
                    : c <= 6389)
                  : (c <= 6430 || (c < 6448
                    ? (c >= 6432 && c <= 6443)
                    : c <= 6459)))
                : (c <= 6509 || (c < 6576
                  ? (c < 6528
                    ? (c >= 6512 && c <= 6516)
                    : c <= 6571)
                  : (c <= 6601 || (c < 6656
                    ? (c >= 6608 && c <= 6618)
                    : c <= 6683)))))))
            : (c <= 6750 || (c < 7232
              ? (c < 6847
                ? (c < 6800
                  ? (c < 6783
                    ? (c >= 6752 && c <= 6780)
                    : c <= 6793)
                  : (c <= 6809 || (c < 6832
                    ? c == 6823
                    : c <= 6845)))
                : (c <= 6862 || (c < 7019
                  ? (c < 6992
                    ? (c >= 6912 && c <= 6988)
                    : c <= 7001)
                  : (c <= 7027 || (c < 7168
                    ? (c >= 7040 && c <= 7155)
                    : c <= 7223)))))
              : (c <= 7241 || (c < 7380
                ? (c < 7312
                  ? (c < 7296
                    ? (c >= 7245 && c <= 7293)
                    : c <= 7304)
                  : (c <= 7354 || (c < 7376
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7378)))
                : (c <= 7418 || (c < 7968
                  ? (c < 7960
                    ? (c >= 7424 && c <= 7957)
                    : c <= 7965)
                  : (c <= 8005 || (c < 8016
                    ? (c >= 8008 && c <= 8013)
                    : c <= 8023)))))))))))
        : (c <= 8025 || (c < 11720
          ? (c < 8458
            ? (c < 8178
              ? (c < 8126
                ? (c < 8031
                  ? (c < 8029
                    ? c == 8027
                    : c <= 8029)
                  : (c <= 8061 || (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)))
                : (c <= 8126 || (c < 8144
                  ? (c < 8134
                    ? (c >= 8130 && c <= 8132)
                    : c <= 8140)
                  : (c <= 8147 || (c < 8160
                    ? (c >= 8150 && c <= 8155)
                    : c <= 8172)))))
              : (c <= 8180 || (c < 8336
                ? (c < 8276
                  ? (c < 8255
                    ? (c >= 8182 && c <= 8188)
                    : c <= 8256)
                  : (c <= 8276 || (c < 8319
                    ? c == 8305
                    : c <= 8319)))
                : (c <= 8348 || (c < 8421
                  ? (c < 8417
                    ? (c >= 8400 && c <= 8412)
                    : c <= 8417)
                  : (c <= 8432 || (c < 8455
                    ? c == 8450
                    : c <= 8455)))))))
            : (c <= 8467 || (c < 11499
              ? (c < 8490
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || (c < 8488
                    ? c == 8486
                    : c <= 8488)))
                : (c <= 8505 || (c < 8526
                  ? (c < 8517
                    ? (c >= 8508 && c <= 8511)
                    : c <= 8521)
                  : (c <= 8526 || (c < 11264
                    ? (c >= 8544 && c <= 8584)
                    : c <= 11492)))))
              : (c <= 11507 || (c < 11647
                ? (c < 11565
                  ? (c < 11559
                    ? (c >= 11520 && c <= 11557)
                    : c <= 11559)
                  : (c <= 11565 || (c < 11631
                    ? (c >= 11568 && c <= 11623)
                    : c <= 11631)))
                : (c <= 11670 || (c < 11696
                  ? (c < 11688
                    ? (c >= 11680 && c <= 11686)
                    : c <= 11694)
                  : (c <= 11702 || (c < 11712
                    ? (c >= 11704 && c <= 11710)
                    : c <= 11718)))))))))
          : (c <= 11726 || (c < 42623
            ? (c < 12540
              ? (c < 12337
                ? (c < 11744
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 11775 || (c < 12321
                    ? (c >= 12293 && c <= 12295)
                    : c <= 12335)))
                : (c <= 12341 || (c < 12441
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12442 || (c < 12449
                    ? (c >= 12445 && c <= 12447)
                    : c <= 12538)))))
              : (c <= 12543 || (c < 19968
                ? (c < 12704
                  ? (c < 12593
                    ? (c >= 12549 && c <= 12591)
                    : c <= 12686)
                  : (c <= 12735 || (c < 13312
                    ? (c >= 12784 && c <= 12799)
                    : c <= 19903)))
                : (c <= 42124 || (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42539 || (c < 42612
                    ? (c >= 42560 && c <= 42607)
                    : c <= 42621)))))))
            : (c <= 42737 || (c < 43232
              ? (c < 42965
                ? (c < 42891
                  ? (c < 42786
                    ? (c >= 42775 && c <= 42783)
                    : c <= 42888)
                  : (c <= 42954 || (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)))
                : (c <= 42969 || (c < 43072
                  ? (c < 43052
                    ? (c >= 42994 && c <= 43047)
                    : c <= 43052)
                  : (c <= 43123 || (c < 43216
                    ? (c >= 43136 && c <= 43205)
                    : c <= 43225)))))
              : (c <= 43255 || (c < 43471
                ? (c < 43312
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43309)
                  : (c <= 43347 || (c < 43392
                    ? (c >= 43360 && c <= 43388)
                    : c <= 43456)))
                : (c <= 43481 || (c < 43584
                  ? (c < 43520
                    ? (c >= 43488 && c <= 43518)
                    : c <= 43574)
                  : (c <= 43597 || (c >= 43600 && c <= 43609)))))))))))))))
    : (c <= 43638 || (c < 71453
      ? (c < 67639
        ? (c < 65345
          ? (c < 64312
            ? (c < 43888
              ? (c < 43785
                ? (c < 43744
                  ? (c < 43739
                    ? (c >= 43642 && c <= 43714)
                    : c <= 43741)
                  : (c <= 43759 || (c < 43777
                    ? (c >= 43762 && c <= 43766)
                    : c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c < 43868
                    ? (c >= 43824 && c <= 43866)
                    : c <= 43881)))))
              : (c <= 44010 || (c < 63744
                ? (c < 44032
                  ? (c < 44016
                    ? (c >= 44012 && c <= 44013)
                    : c <= 44025)
                  : (c <= 55203 || (c < 55243
                    ? (c >= 55216 && c <= 55238)
                    : c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || (c < 64298
                    ? (c >= 64285 && c <= 64296)
                    : c <= 64310)))))))
            : (c <= 64316 || (c < 65075
              ? (c < 64612
                ? (c < 64323
                  ? (c < 64320
                    ? c == 64318
                    : c <= 64321)
                  : (c <= 64324 || (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)))
                : (c <= 64829 || (c < 65008
                  ? (c < 64914
                    ? (c >= 64848 && c <= 64911)
                    : c <= 64967)
                  : (c <= 65017 || (c < 65056
                    ? (c >= 65024 && c <= 65039)
                    : c <= 65071)))))
              : (c <= 65076 || (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65101 && c <= 65103)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65296
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65305 || (c < 65343
                    ? (c >= 65313 && c <= 65338)
                    : c <= 65343)))))))))
          : (c <= 65370 || (c < 66513
            ? (c < 65664
              ? (c < 65536
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65382 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c < 65498
                    ? (c >= 65490 && c <= 65495)
                    : c <= 65500)))
                : (c <= 65547 || (c < 65596
                  ? (c < 65576
                    ? (c >= 65549 && c <= 65574)
                    : c <= 65594)
                  : (c <= 65597 || (c < 65616
                    ? (c >= 65599 && c <= 65613)
                    : c <= 65629)))))
              : (c <= 65786 || (c < 66304
                ? (c < 66176
                  ? (c < 66045
                    ? (c >= 65856 && c <= 65908)
                    : c <= 66045)
                  : (c <= 66204 || (c < 66272
                    ? (c >= 66208 && c <= 66256)
                    : c <= 66272)))
                : (c <= 66335 || (c < 66432
                  ? (c < 66384
                    ? (c >= 66349 && c <= 66378)
                    : c <= 66426)
                  : (c <= 66461 || (c < 66504
                    ? (c >= 66464 && c <= 66499)
                    : c <= 66511)))))))
            : (c <= 66517 || (c < 66979
              ? (c < 66864
                ? (c < 66736
                  ? (c < 66720
                    ? (c >= 66560 && c <= 66717)
                    : c <= 66729)
                  : (c <= 66771 || (c < 66816
                    ? (c >= 66776 && c <= 66811)
                    : c <= 66855)))
                : (c <= 66915 || (c < 66956
                  ? (c < 66940
                    ? (c >= 66928 && c <= 66938)
                    : c <= 66954)
                  : (c <= 66962 || (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)))))
              : (c <= 66993 || (c < 67456
                ? (c < 67072
                  ? (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)
                  : (c <= 67382 || (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)))
                : (c <= 67461 || (c < 67584
                  ? (c < 67506
                    ? (c >= 67463 && c <= 67504)
                    : c <= 67514)
                  : (c <= 67589 || (c < 67594
                    ? c == 67592
                    : c <= 67637)))))))))))
        : (c <= 67640 || (c < 69956
          ? (c < 68448
            ? (c < 68101
              ? (c < 67828
                ? (c < 67680
                  ? (c < 67647
                    ? c == 67644
                    : c <= 67669)
                  : (c <= 67702 || (c < 67808
                    ? (c >= 67712 && c <= 67742)
                    : c <= 67826)))
                : (c <= 67829 || (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c < 68096
                    ? (c >= 68030 && c <= 68031)
                    : c <= 68099)))))
              : (c <= 68102 || (c < 68192
                ? (c < 68121
                  ? (c < 68117
                    ? (c >= 68108 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c < 68159
                    ? (c >= 68152 && c <= 68154)
                    : c <= 68159)))
                : (c <= 68220 || (c < 68297
                  ? (c < 68288
                    ? (c >= 68224 && c <= 68252)
                    : c <= 68295)
                  : (c <= 68326 || (c < 68416
                    ? (c >= 68352 && c <= 68405)
                    : c <= 68437)))))))
            : (c <= 68466 || (c < 69424
              ? (c < 68912
                ? (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c < 68864
                    ? (c >= 68800 && c <= 68850)
                    : c <= 68903)))
                : (c <= 68921 || (c < 69296
                  ? (c < 69291
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69292)
                  : (c <= 69297 || (c < 69415
                    ? (c >= 69376 && c <= 69404)
                    : c <= 69415)))))
              : (c <= 69456 || (c < 69759
                ? (c < 69600
                  ? (c < 69552
                    ? (c >= 69488 && c <= 69509)
                    : c <= 69572)
                  : (c <= 69622 || (c < 69734
                    ? (c >= 69632 && c <= 69702)
                    : c <= 69749)))
                : (c <= 69818 || (c < 69872
                  ? (c < 69840
                    ? c == 69826
                    : c <= 69864)
                  : (c <= 69881 || (c < 69942
                    ? (c >= 69888 && c <= 69940)
                    : c <= 69951)))))))))
          : (c <= 69959 || (c < 70459
            ? (c < 70282
              ? (c < 70108
                ? (c < 70016
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70003)
                    : c <= 70006)
                  : (c <= 70084 || (c < 70094
                    ? (c >= 70089 && c <= 70092)
                    : c <= 70106)))
                : (c <= 70108 || (c < 70206
                  ? (c < 70163
                    ? (c >= 70144 && c <= 70161)
                    : c <= 70199)
                  : (c <= 70206 || (c < 70280
                    ? (c >= 70272 && c <= 70278)
                    : c <= 70280)))))
              : (c <= 70285 || (c < 70405
                ? (c < 70320
                  ? (c < 70303
                    ? (c >= 70287 && c <= 70301)
                    : c <= 70312)
                  : (c <= 70378 || (c < 70400
                    ? (c >= 70384 && c <= 70393)
                    : c <= 70403)))
                : (c <= 70412 || (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c < 70453
                    ? (c >= 70450 && c <= 70451)
                    : c <= 70457)))))))
            : (c <= 70468 || (c < 70855
              ? (c < 70502
                ? (c < 70480
                  ? (c < 70475
                    ? (c >= 70471 && c <= 70472)
                    : c <= 70477)
                  : (c <= 70480 || (c < 70493
                    ? c == 70487
                    : c <= 70499)))
                : (c <= 70508 || (c < 70736
                  ? (c < 70656
                    ? (c >= 70512 && c <= 70516)
                    : c <= 70730)
                  : (c <= 70745 || (c < 70784
                    ? (c >= 70750 && c <= 70753)
                    : c <= 70853)))))
              : (c <= 70855 || (c < 71236
                ? (c < 71096
                  ? (c < 71040
                    ? (c >= 70864 && c <= 70873)
                    : c <= 71093)
                  : (c <= 71104 || (c < 71168
                    ? (c >= 71128 && c <= 71133)
                    : c <= 71232)))
                : (c <= 71236 || (c < 71360
                  ? (c < 71296
                    ? (c >= 71248 && c <= 71257)
                    : c <= 71352)
                  : (c <= 71369 || (c >= 71424 && c <= 71450)))))))))))))
      : (c <= 71467 || (c < 119973
        ? (c < 77824
          ? (c < 72760
            ? (c < 72016
              ? (c < 71945
                ? (c < 71680
                  ? (c < 71488
                    ? (c >= 71472 && c <= 71481)
                    : c <= 71494)
                  : (c <= 71738 || (c < 71935
                    ? (c >= 71840 && c <= 71913)
                    : c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71989 || (c < 71995
                    ? (c >= 71991 && c <= 71992)
                    : c <= 72003)))))
              : (c <= 72025 || (c < 72263
                ? (c < 72154
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72151)
                  : (c <= 72161 || (c < 72192
                    ? (c >= 72163 && c <= 72164)
                    : c <= 72254)))
                : (c <= 72263 || (c < 72368
                  ? (c < 72349
                    ? (c >= 72272 && c <= 72345)
                    : c <= 72349)
                  : (c <= 72440 || (c < 72714
                    ? (c >= 72704 && c <= 72712)
                    : c <= 72758)))))))
            : (c <= 72768 || (c < 73056
              ? (c < 72968
                ? (c < 72850
                  ? (c < 72818
                    ? (c >= 72784 && c <= 72793)
                    : c <= 72847)
                  : (c <= 72871 || (c < 72960
                    ? (c >= 72873 && c <= 72886)
                    : c <= 72966)))
                : (c <= 72969 || (c < 73020
                  ? (c < 73018
                    ? (c >= 72971 && c <= 73014)
                    : c <= 73018)
                  : (c <= 73021 || (c < 73040
                    ? (c >= 73023 && c <= 73031)
                    : c <= 73049)))))
              : (c <= 73061 || (c < 73440
                ? (c < 73104
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73102)
                  : (c <= 73105 || (c < 73120
                    ? (c >= 73107 && c <= 73112)
                    : c <= 73129)))
                : (c <= 73462 || (c < 74752
                  ? (c < 73728
                    ? c == 73648
                    : c <= 74649)
                  : (c <= 74862 || (c < 77712
                    ? (c >= 74880 && c <= 75075)
                    : c <= 77808)))))))))
          : (c <= 78894 || (c < 110576
            ? (c < 93027
              ? (c < 92864
                ? (c < 92736
                  ? (c < 92160
                    ? (c >= 82944 && c <= 83526)
                    : c <= 92728)
                  : (c <= 92766 || (c < 92784
                    ? (c >= 92768 && c <= 92777)
                    : c <= 92862)))
                : (c <= 92873 || (c < 92928
                  ? (c < 92912
                    ? (c >= 92880 && c <= 92909)
                    : c <= 92916)
                  : (c <= 92982 || (c < 93008
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93017)))))
              : (c <= 93047 || (c < 94176
                ? (c < 93952
                  ? (c < 93760
                    ? (c >= 93053 && c <= 93071)
                    : c <= 93823)
                  : (c <= 94026 || (c < 94095
                    ? (c >= 94031 && c <= 94087)
                    : c <= 94111)))
                : (c <= 94177 || (c < 94208
                  ? (c < 94192
                    ? (c >= 94179 && c <= 94180)
                    : c <= 94193)
                  : (c <= 100343 || (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)))))))
            : (c <= 110579 || (c < 118528
              ? (c < 110960
                ? (c < 110592
                  ? (c < 110589
                    ? (c >= 110581 && c <= 110587)
                    : c <= 110590)
                  : (c <= 110882 || (c < 110948
                    ? (c >= 110928 && c <= 110930)
                    : c <= 110951)))
                : (c <= 111355 || (c < 113792
                  ? (c < 113776
                    ? (c >= 113664 && c <= 113770)
                    : c <= 113788)
                  : (c <= 113800 || (c < 113821
                    ? (c >= 113808 && c <= 113817)
                    : c <= 113822)))))
              : (c <= 118573 || (c < 119210
                ? (c < 119149
                  ? (c < 119141
                    ? (c >= 118576 && c <= 118598)
                    : c <= 119145)
                  : (c <= 119154 || (c < 119173
                    ? (c >= 119163 && c <= 119170)
                    : c <= 119179)))
                : (c <= 119213 || (c < 119894
                  ? (c < 119808
                    ? (c >= 119362 && c <= 119364)
                    : c <= 119892)
                  : (c <= 119964 || (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)))))))))))
        : (c <= 119974 || (c < 124912
          ? (c < 120746
            ? (c < 120134
              ? (c < 120071
                ? (c < 119995
                  ? (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)
                  : (c <= 119995 || (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)))
                : (c <= 120074 || (c < 120094
                  ? (c < 120086
                    ? (c >= 120077 && c <= 120084)
                    : c <= 120092)
                  : (c <= 120121 || (c < 120128
                    ? (c >= 120123 && c <= 120126)
                    : c <= 120132)))))
              : (c <= 120134 || (c < 120572
                ? (c < 120488
                  ? (c < 120146
                    ? (c >= 120138 && c <= 120144)
                    : c <= 120485)
                  : (c <= 120512 || (c < 120540
                    ? (c >= 120514 && c <= 120538)
                    : c <= 120570)))
                : (c <= 120596 || (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c < 120714
                    ? (c >= 120688 && c <= 120712)
                    : c <= 120744)))))))
            : (c <= 120770 || (c < 122907
              ? (c < 121476
                ? (c < 121344
                  ? (c < 120782
                    ? (c >= 120772 && c <= 120779)
                    : c <= 120831)
                  : (c <= 121398 || (c < 121461
                    ? (c >= 121403 && c <= 121452)
                    : c <= 121461)))
                : (c <= 121476 || (c < 122624
                  ? (c < 121505
                    ? (c >= 121499 && c <= 121503)
                    : c <= 121519)
                  : (c <= 122654 || (c < 122888
                    ? (c >= 122880 && c <= 122886)
                    : c <= 122904)))))
              : (c <= 122913 || (c < 123214
                ? (c < 123136
                  ? (c < 122918
                    ? (c >= 122915 && c <= 122916)
                    : c <= 122922)
                  : (c <= 123180 || (c < 123200
                    ? (c >= 123184 && c <= 123197)
                    : c <= 123209)))
                : (c <= 123214 || (c < 124896
                  ? (c < 123584
                    ? (c >= 123536 && c <= 123566)
                    : c <= 123641)
                  : (c <= 124902 || (c < 124909
                    ? (c >= 124904 && c <= 124907)
                    : c <= 124910)))))))))
          : (c <= 124926 || (c < 126557
            ? (c < 126521
              ? (c < 126469
                ? (c < 125184
                  ? (c < 125136
                    ? (c >= 124928 && c <= 125124)
                    : c <= 125142)
                  : (c <= 125259 || (c < 126464
                    ? (c >= 125264 && c <= 125273)
                    : c <= 126467)))
                : (c <= 126495 || (c < 126503
                  ? (c < 126500
                    ? (c >= 126497 && c <= 126498)
                    : c <= 126500)
                  : (c <= 126503 || (c < 126516
                    ? (c >= 126505 && c <= 126514)
                    : c <= 126519)))))
              : (c <= 126521 || (c < 126541
                ? (c < 126535
                  ? (c < 126530
                    ? c == 126523
                    : c <= 126530)
                  : (c <= 126535 || (c < 126539
                    ? c == 126537
                    : c <= 126539)))
                : (c <= 126543 || (c < 126551
                  ? (c < 126548
                    ? (c >= 126545 && c <= 126546)
                    : c <= 126548)
                  : (c <= 126551 || (c < 126555
                    ? c == 126553
                    : c <= 126555)))))))
            : (c <= 126557 || (c < 126629
              ? (c < 126580
                ? (c < 126564
                  ? (c < 126561
                    ? c == 126559
                    : c <= 126562)
                  : (c <= 126564 || (c < 126572
                    ? (c >= 126567 && c <= 126570)
                    : c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c < 126625
                    ? (c >= 126603 && c <= 126619)
                    : c <= 126627)))))
              : (c <= 126633 || (c < 178208
                ? (c < 131072
                  ? (c < 130032
                    ? (c >= 126635 && c <= 126651)
                    : c <= 130041)
                  : (c <= 173791 || (c < 177984
                    ? (c >= 173824 && c <= 177976)
                    : c <= 178205)))
                : (c <= 183969 || (c < 196608
                  ? (c < 194560
                    ? (c >= 183984 && c <= 191456)
                    : c <= 195101)
                  : (c <= 201546 || (c >= 917760 && c <= 917999)))))))))))))))));
}

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(120);
      if (lookahead == '!') ADVANCE(183);
      if (lookahead == '#') ADVANCE(121);
      if (lookahead == '$') ADVANCE(9);
      if (lookahead == '&') ADVANCE(177);
      if (lookahead == '\'') ADVANCE(156);
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '*') ADVANCE(155);
      if (lookahead == '+') ADVANCE(162);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '-') ADVANCE(164);
      if (lookahead == '.') ADVANCE(190);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == ':') ADVANCE(148);
      if (lookahead == ';') ADVANCE(139);
      if (lookahead == '<') ADVANCE(167);
      if (lookahead == '=') ADVANCE(144);
      if (lookahead == '>') ADVANCE(171);
      if (lookahead == '[') ADVANCE(122);
      if (lookahead == ']') ADVANCE(123);
      if (lookahead == '^') ADVANCE(178);
      if (lookahead == '_') ADVANCE(19);
      if (lookahead == '`') ADVANCE(182);
      if (lookahead == 'a') ADVANCE(98);
      if (lookahead == 'b') ADVANCE(83);
      if (lookahead == 'c') ADVANCE(67);
      if (lookahead == 'd') ADVANCE(32);
      if (lookahead == 'e') ADVANCE(70);
      if (lookahead == 'f') ADVANCE(24);
      if (lookahead == 'i') ADVANCE(47);
      if (lookahead == 'l') ADVANCE(33);
      if (lookahead == 'm') ADVANCE(23);
      if (lookahead == 'p') ADVANCE(56);
      if (lookahead == 'r') ADVANCE(34);
      if (lookahead == 's') ADVANCE(35);
      if (lookahead == 't') ADVANCE(87);
      if (lookahead == 'u') ADVANCE(91);
      if (lookahead == '{') ADVANCE(135);
      if (lookahead == '|') ADVANCE(179);
      if (lookahead == '}') ADVANCE(136);
      if (lookahead == '~') ADVANCE(206);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(266);
      END_STATE();
    case 1:
      if (lookahead == '!') ADVANCE(183);
      if (lookahead == '$') ADVANCE(10);
      if (lookahead == '&') ADVANCE(177);
      if (lookahead == '\'') ADVANCE(156);
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '*') ADVANCE(155);
      if (lookahead == '+') ADVANCE(162);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '-') ADVANCE(163);
      if (lookahead == '.') ADVANCE(190);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == ':') ADVANCE(16);
      if (lookahead == ';') ADVANCE(139);
      if (lookahead == '<') ADVANCE(167);
      if (lookahead == '=') ADVANCE(143);
      if (lookahead == '>') ADVANCE(171);
      if (lookahead == '[') ADVANCE(122);
      if (lookahead == ']') ADVANCE(123);
      if (lookahead == '^') ADVANCE(178);
      if (lookahead == '`') ADVANCE(182);
      if (lookahead == 'a') ADVANCE(250);
      if (lookahead == 'd') ADVANCE(219);
      if (lookahead == 'f') ADVANCE(213);
      if (lookahead == 'i') ADVANCE(229);
      if (lookahead == 'l') ADVANCE(220);
      if (lookahead == 'm') ADVANCE(214);
      if (lookahead == 'r') ADVANCE(221);
      if (lookahead == 's') ADVANCE(222);
      if (lookahead == 't') ADVANCE(247);
      if (lookahead == '{') ADVANCE(135);
      if (lookahead == '|') ADVANCE(179);
      if (lookahead == '}') ADVANCE(136);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(266);
      if (sym_identifier_character_set_1(lookahead)) ADVANCE(263);
      END_STATE();
    case 2:
      if (lookahead == '!') ADVANCE(183);
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '*') ADVANCE(155);
      if (lookahead == '-') ADVANCE(163);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == ':') ADVANCE(16);
      if (lookahead == '<') ADVANCE(168);
      if (lookahead == '=') ADVANCE(17);
      if (lookahead == '>') ADVANCE(170);
      if (lookahead == '[') ADVANCE(122);
      if (lookahead == ']') ADVANCE(123);
      if (lookahead == 'f') ADVANCE(213);
      if (lookahead == 'i') ADVANCE(229);
      if (lookahead == 'm') ADVANCE(214);
      if (lookahead == 's') ADVANCE(227);
      if (lookahead == 't') ADVANCE(247);
      if (lookahead == '{') ADVANCE(135);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(2)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(266);
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 3:
      if (lookahead == '#') ADVANCE(121);
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '+') ADVANCE(162);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '-') ADVANCE(163);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == ':') ADVANCE(16);
      if (lookahead == ';') ADVANCE(139);
      if (lookahead == '>') ADVANCE(169);
      if (lookahead == '}') ADVANCE(136);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(3)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(266);
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 4:
      if (lookahead == '#') ADVANCE(121);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == 's') ADVANCE(228);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(4)
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 5:
      if (lookahead == '&') ADVANCE(176);
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == '>') ADVANCE(169);
      if (lookahead == '[') ADVANCE(122);
      if (lookahead == 'b') ADVANCE(243);
      if (lookahead == 'c') ADVANCE(239);
      if (lookahead == 'i') ADVANCE(242);
      if (lookahead == '~') ADVANCE(206);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(5)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(266);
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 6:
      if (lookahead == '&') ADVANCE(176);
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(13);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == '<') ADVANCE(166);
      if (lookahead == '>') ADVANCE(169);
      if (lookahead == '[') ADVANCE(122);
      if (lookahead == 'b') ADVANCE(243);
      if (lookahead == 'c') ADVANCE(239);
      if (lookahead == 'i') ADVANCE(242);
      if (lookahead == 'm') ADVANCE(262);
      if (lookahead == '~') ADVANCE(206);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(266);
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 7:
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == ':') ADVANCE(16);
      if (lookahead == '>') ADVANCE(169);
      if (lookahead == 'f') ADVANCE(213);
      if (lookahead == 't') ADVANCE(247);
      if (lookahead == '}') ADVANCE(136);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(7)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(266);
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 8:
      if (lookahead == '(') ADVANCE(201);
      if (lookahead == 'c') ADVANCE(81);
      END_STATE();
    case 9:
      if (lookahead == '(') ADVANCE(201);
      if (lookahead == 'c') ADVANCE(81);
      if (lookahead == 'e') ADVANCE(71);
      if (lookahead == 'i') ADVANCE(48);
      END_STATE();
    case 10:
      if (lookahead == '(') ADVANCE(201);
      if (lookahead == 'e') ADVANCE(71);
      if (lookahead == 'i') ADVANCE(48);
      END_STATE();
    case 11:
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '-') ADVANCE(18);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == ';') ADVANCE(139);
      if (lookahead == '<') ADVANCE(166);
      if (lookahead == '=') ADVANCE(142);
      if (lookahead == '>') ADVANCE(169);
      if (lookahead == ']') ADVANCE(123);
      if (lookahead == '_') ADVANCE(19);
      if (lookahead == 'r') ADVANCE(46);
      if (lookahead == '{') ADVANCE(135);
      if (lookahead == '}') ADVANCE(136);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(11)
      END_STATE();
    case 12:
      if (lookahead == '*') ADVANCE(270);
      if (lookahead == '/') ADVANCE(269);
      END_STATE();
    case 13:
      if (lookahead == '.') ADVANCE(195);
      END_STATE();
    case 14:
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == 'i') ADVANCE(241);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(14)
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 15:
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == 'p') ADVANCE(246);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(15)
      if (sym_identifier_character_set_2(lookahead)) ADVANCE(263);
      END_STATE();
    case 16:
      if (lookahead == ':') ADVANCE(264);
      END_STATE();
    case 17:
      if (lookahead == '=') ADVANCE(165);
      if (lookahead == '>') ADVANCE(189);
      END_STATE();
    case 18:
      if (lookahead == '>') ADVANCE(126);
      END_STATE();
    case 19:
      if (lookahead == '_') ADVANCE(25);
      END_STATE();
    case 20:
      if (lookahead == '_') ADVANCE(200);
      END_STATE();
    case 21:
      if (lookahead == '_') ADVANCE(20);
      END_STATE();
    case 22:
      if (lookahead == 'a') ADVANCE(53);
      if (lookahead == 'r') ADVANCE(112);
      END_STATE();
    case 23:
      if (lookahead == 'a') ADVANCE(108);
      if (lookahead == 'o') ADVANCE(31);
      if (lookahead == 'u') ADVANCE(101);
      END_STATE();
    case 24:
      if (lookahead == 'a') ADVANCE(72);
      if (lookahead == 'n') ADVANCE(124);
      END_STATE();
    case 25:
      if (lookahead == 'b') ADVANCE(111);
      END_STATE();
    case 26:
      if (lookahead == 'c') ADVANCE(62);
      END_STATE();
    case 27:
      if (lookahead == 'c') ADVANCE(54);
      END_STATE();
    case 28:
      if (lookahead == 'c') ADVANCE(81);
      END_STATE();
    case 29:
      if (lookahead == 'c') ADVANCE(64);
      END_STATE();
    case 30:
      if (lookahead == 'c') ADVANCE(107);
      END_STATE();
    case 31:
      if (lookahead == 'd') ADVANCE(140);
      END_STATE();
    case 32:
      if (lookahead == 'e') ADVANCE(29);
      END_STATE();
    case 33:
      if (lookahead == 'e') ADVANCE(100);
      END_STATE();
    case 34:
      if (lookahead == 'e') ADVANCE(51);
      END_STATE();
    case 35:
      if (lookahead == 'e') ADVANCE(66);
      if (lookahead == 't') ADVANCE(22);
      END_STATE();
    case 36:
      if (lookahead == 'e') ADVANCE(138);
      END_STATE();
    case 37:
      if (lookahead == 'e') ADVANCE(186);
      END_STATE();
    case 38:
      if (lookahead == 'e') ADVANCE(196);
      END_STATE();
    case 39:
      if (lookahead == 'e') ADVANCE(158);
      END_STATE();
    case 40:
      if (lookahead == 'e') ADVANCE(198);
      END_STATE();
    case 41:
      if (lookahead == 'e') ADVANCE(193);
      END_STATE();
    case 42:
      if (lookahead == 'e') ADVANCE(127);
      END_STATE();
    case 43:
      if (lookahead == 'e') ADVANCE(68);
      END_STATE();
    case 44:
      if (lookahead == 'e') ADVANCE(105);
      END_STATE();
    case 45:
      if (lookahead == 'e') ADVANCE(90);
      END_STATE();
    case 46:
      if (lookahead == 'e') ADVANCE(95);
      END_STATE();
    case 47:
      if (lookahead == 'f') ADVANCE(184);
      if (lookahead == 'm') ADVANCE(85);
      if (lookahead == 'n') ADVANCE(92);
      END_STATE();
    case 48:
      if (lookahead == 'f') ADVANCE(157);
      END_STATE();
    case 49:
      if (lookahead == 'f') ADVANCE(202);
      END_STATE();
    case 50:
      if (lookahead == 'f') ADVANCE(58);
      END_STATE();
    case 51:
      if (lookahead == 'g') ADVANCE(149);
      if (lookahead == 's') ADVANCE(44);
      END_STATE();
    case 52:
      if (lookahead == 'g') ADVANCE(141);
      END_STATE();
    case 53:
      if (lookahead == 'g') ADVANCE(41);
      END_STATE();
    case 54:
      if (lookahead == 'h') ADVANCE(187);
      END_STATE();
    case 55:
      if (lookahead == 'i') ADVANCE(86);
      END_STATE();
    case 56:
      if (lookahead == 'i') ADVANCE(86);
      if (lookahead == 'o') ADVANCE(89);
      END_STATE();
    case 57:
      if (lookahead == 'i') ADVANCE(79);
      END_STATE();
    case 58:
      if (lookahead == 'i') ADVANCE(52);
      END_STATE();
    case 59:
      if (lookahead == 'i') ADVANCE(77);
      END_STATE();
    case 60:
      if (lookahead == 'i') ADVANCE(104);
      END_STATE();
    case 61:
      if (lookahead == 'i') ADVANCE(69);
      END_STATE();
    case 62:
      if (lookahead == 'k') ADVANCE(211);
      END_STATE();
    case 63:
      if (lookahead == 'l') ADVANCE(209);
      END_STATE();
    case 64:
      if (lookahead == 'l') ADVANCE(153);
      END_STATE();
    case 65:
      if (lookahead == 'l') ADVANCE(134);
      END_STATE();
    case 66:
      if (lookahead == 'l') ADVANCE(49);
      if (lookahead == 't') ADVANCE(151);
      END_STATE();
    case 67:
      if (lookahead == 'l') ADVANCE(82);
      END_STATE();
    case 68:
      if (lookahead == 'l') ADVANCE(57);
      END_STATE();
    case 69:
      if (lookahead == 'l') ADVANCE(109);
      END_STATE();
    case 70:
      if (lookahead == 'l') ADVANCE(94);
      if (lookahead == 'n') ADVANCE(99);
      END_STATE();
    case 71:
      if (lookahead == 'l') ADVANCE(96);
      END_STATE();
    case 72:
      if (lookahead == 'l') ADVANCE(97);
      END_STATE();
    case 73:
      if (lookahead == 'm') ADVANCE(85);
      END_STATE();
    case 74:
      if (lookahead == 'm') ADVANCE(133);
      END_STATE();
    case 75:
      if (lookahead == 'n') ADVANCE(99);
      END_STATE();
    case 76:
      if (lookahead == 'n') ADVANCE(124);
      END_STATE();
    case 77:
      if (lookahead == 'n') ADVANCE(21);
      END_STATE();
    case 78:
      if (lookahead == 'n') ADVANCE(50);
      END_STATE();
    case 79:
      if (lookahead == 'n') ADVANCE(42);
      END_STATE();
    case 80:
      if (lookahead == 'o') ADVANCE(31);
      END_STATE();
    case 81:
      if (lookahead == 'o') ADVANCE(78);
      END_STATE();
    case 82:
      if (lookahead == 'o') ADVANCE(26);
      END_STATE();
    case 83:
      if (lookahead == 'o') ADVANCE(84);
      END_STATE();
    case 84:
      if (lookahead == 'o') ADVANCE(63);
      END_STATE();
    case 85:
      if (lookahead == 'p') ADVANCE(65);
      END_STATE();
    case 86:
      if (lookahead == 'p') ADVANCE(43);
      END_STATE();
    case 87:
      if (lookahead == 'r') ADVANCE(113);
      END_STATE();
    case 88:
      if (lookahead == 'r') ADVANCE(112);
      END_STATE();
    case 89:
      if (lookahead == 'r') ADVANCE(103);
      END_STATE();
    case 90:
      if (lookahead == 'r') ADVANCE(106);
      END_STATE();
    case 91:
      if (lookahead == 's') ADVANCE(36);
      END_STATE();
    case 92:
      if (lookahead == 's') ADVANCE(102);
      if (lookahead == 't') ADVANCE(207);
      END_STATE();
    case 93:
      if (lookahead == 's') ADVANCE(45);
      END_STATE();
    case 94:
      if (lookahead == 's') ADVANCE(37);
      END_STATE();
    case 95:
      if (lookahead == 's') ADVANCE(44);
      END_STATE();
    case 96:
      if (lookahead == 's') ADVANCE(39);
      END_STATE();
    case 97:
      if (lookahead == 's') ADVANCE(40);
      END_STATE();
    case 98:
      if (lookahead == 's') ADVANCE(93);
      END_STATE();
    case 99:
      if (lookahead == 't') ADVANCE(60);
      if (lookahead == 'u') ADVANCE(74);
      END_STATE();
    case 100:
      if (lookahead == 't') ADVANCE(145);
      END_STATE();
    case 101:
      if (lookahead == 't') ADVANCE(204);
      END_STATE();
    case 102:
      if (lookahead == 't') ADVANCE(191);
      END_STATE();
    case 103:
      if (lookahead == 't') ADVANCE(131);
      END_STATE();
    case 104:
      if (lookahead == 't') ADVANCE(114);
      END_STATE();
    case 105:
      if (lookahead == 't') ADVANCE(161);
      END_STATE();
    case 106:
      if (lookahead == 't') ADVANCE(159);
      END_STATE();
    case 107:
      if (lookahead == 't') ADVANCE(130);
      END_STATE();
    case 108:
      if (lookahead == 't') ADVANCE(27);
      END_STATE();
    case 109:
      if (lookahead == 't') ADVANCE(59);
      END_STATE();
    case 110:
      if (lookahead == 't') ADVANCE(88);
      END_STATE();
    case 111:
      if (lookahead == 'u') ADVANCE(61);
      END_STATE();
    case 112:
      if (lookahead == 'u') ADVANCE(30);
      END_STATE();
    case 113:
      if (lookahead == 'u') ADVANCE(38);
      END_STATE();
    case 114:
      if (lookahead == 'y') ADVANCE(125);
      END_STATE();
    case 115:
      if (lookahead == '0' ||
          lookahead == '1') ADVANCE(268);
      END_STATE();
    case 116:
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(274);
      if (lookahead == '*') ADVANCE(273);
      if (lookahead == '/') ADVANCE(272);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 117:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(267);
      END_STATE();
    case 118:
      if (eof) ADVANCE(120);
      if (lookahead == '#') ADVANCE(121);
      if (lookahead == '$') ADVANCE(8);
      if (lookahead == '&') ADVANCE(177);
      if (lookahead == '(') ADVANCE(128);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '*') ADVANCE(155);
      if (lookahead == '+') ADVANCE(162);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '-') ADVANCE(163);
      if (lookahead == '.') ADVANCE(190);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == ':') ADVANCE(147);
      if (lookahead == ';') ADVANCE(139);
      if (lookahead == '<') ADVANCE(167);
      if (lookahead == '=') ADVANCE(144);
      if (lookahead == '>') ADVANCE(171);
      if (lookahead == ']') ADVANCE(123);
      if (lookahead == '^') ADVANCE(178);
      if (lookahead == '_') ADVANCE(19);
      if (lookahead == '`') ADVANCE(182);
      if (lookahead == 'e') ADVANCE(75);
      if (lookahead == 'f') ADVANCE(76);
      if (lookahead == 'i') ADVANCE(73);
      if (lookahead == 'm') ADVANCE(80);
      if (lookahead == 'p') ADVANCE(55);
      if (lookahead == 'r') ADVANCE(46);
      if (lookahead == 's') ADVANCE(110);
      if (lookahead == 'u') ADVANCE(91);
      if (lookahead == '{') ADVANCE(135);
      if (lookahead == '|') ADVANCE(179);
      if (lookahead == '}') ADVANCE(136);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(118)
      END_STATE();
    case 119:
      if (eof) ADVANCE(120);
      if (lookahead == '#') ADVANCE(121);
      if (lookahead == '$') ADVANCE(28);
      if (lookahead == '&') ADVANCE(177);
      if (lookahead == ')') ADVANCE(129);
      if (lookahead == '*') ADVANCE(155);
      if (lookahead == '+') ADVANCE(162);
      if (lookahead == ',') ADVANCE(137);
      if (lookahead == '-') ADVANCE(163);
      if (lookahead == '.') ADVANCE(190);
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == ':') ADVANCE(147);
      if (lookahead == ';') ADVANCE(139);
      if (lookahead == '<') ADVANCE(167);
      if (lookahead == '=') ADVANCE(143);
      if (lookahead == '>') ADVANCE(171);
      if (lookahead == ']') ADVANCE(123);
      if (lookahead == '^') ADVANCE(178);
      if (lookahead == '`') ADVANCE(182);
      if (lookahead == 'e') ADVANCE(70);
      if (lookahead == 'f') ADVANCE(76);
      if (lookahead == 'i') ADVANCE(73);
      if (lookahead == 'm') ADVANCE(80);
      if (lookahead == 'p') ADVANCE(55);
      if (lookahead == 'r') ADVANCE(46);
      if (lookahead == 's') ADVANCE(110);
      if (lookahead == 'u') ADVANCE(91);
      if (lookahead == '{') ADVANCE(135);
      if (lookahead == '|') ADVANCE(179);
      if (lookahead == '}') ADVANCE(136);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(119)
      END_STATE();
    case 120:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(anon_sym_fn);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_entity);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(anon_sym_DASH_GT);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(anon_sym_pipeline);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(anon_sym_struct);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(anon_sym_port);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(anon_sym_port);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(anon_sym_enum);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(anon_sym_impl);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(anon_sym_use);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(anon_sym_mod);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(anon_sym_DOLLARconfig);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '=') ADVANCE(165);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '=') ADVANCE(165);
      if (lookahead == '>') ADVANCE(189);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(anon_sym_let);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(anon_sym_let);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (lookahead == ':') ADVANCE(264);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(anon_sym_reg);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(anon_sym_reg);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(anon_sym_set);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(anon_sym_set);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(anon_sym_decl);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(anon_sym_decl);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(anon_sym_DOLLARif);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(anon_sym_DOLLARelse);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(anon_sym_assert);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(anon_sym_assert);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(anon_sym_reset);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(anon_sym_PLUS);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '>') ADVANCE(126);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(sym_op_equals);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '<') ADVANCE(174);
      if (lookahead == '=') ADVANCE(172);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '=') ADVANCE(172);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(173);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(173);
      if (lookahead == '>') ADVANCE(175);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(sym_op_le);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(sym_op_ge);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(sym_op_lshift);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(sym_op_rshift);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(anon_sym_AMP);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(anon_sym_AMP);
      if (lookahead == '&') ADVANCE(180);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(sym_op_bitwise_xor);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(sym_op_bitwise_or);
      if (lookahead == '|') ADVANCE(181);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(sym_op_logical_and);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(sym_op_logical_or);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(anon_sym_BQUOTE);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(anon_sym_if);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(anon_sym_if);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(anon_sym_else);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(anon_sym_match);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(anon_sym_match);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(anon_sym_EQ_GT);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(anon_sym_inst);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(anon_sym_inst);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(anon_sym_stage);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(anon_sym_stage);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(anon_sym_RPAREN_DOT);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(anon_sym_true);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(anon_sym_false);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(anon_sym___builtin__);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(anon_sym_DOLLAR_LPAREN);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(sym_self);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(sym_self);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(anon_sym_mut);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(anon_sym_mut);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(anon_sym_TILDE);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(anon_sym_int);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(anon_sym_int);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(anon_sym_bool);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(anon_sym_bool);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(anon_sym_clock);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(anon_sym_clock);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(240);
      if (sym_identifier_character_set_4(lookahead)) ADVANCE(263);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(260);
      if (sym_identifier_character_set_4(lookahead)) ADVANCE(263);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(232);
      if (sym_identifier_character_set_4(lookahead)) ADVANCE(263);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(233);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(234);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(237);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(218);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(254);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(231);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(235);
      if (lookahead == 't') ADVANCE(215);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(197);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(199);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(194);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(248);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(236);
      if (lookahead == 't') ADVANCE(215);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(236);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'f') ADVANCE(185);
      if (lookahead == 'n') ADVANCE(251);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'f') ADVANCE(203);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(150);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(225);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'h') ADVANCE(188);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'k') ADVANCE(212);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(230);
      if (lookahead == 't') ADVANCE(152);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(230);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(154);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(210);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(244);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(253);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(251);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(257);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(245);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(217);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(238);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(249);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(261);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(256);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(259);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(252);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(255);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(226);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(224);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(146);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(192);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(160);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(208);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(205);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(132);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(216);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(223);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(258);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(sym_identifier);
      if (sym_identifier_character_set_3(lookahead)) ADVANCE(263);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(anon_sym_COLON_COLON);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(aux_sym_int_literal_token1);
      if (lookahead == 'b') ADVANCE(115);
      if (lookahead == 'x') ADVANCE(117);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(266);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(aux_sym_int_literal_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(266);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(aux_sym_int_literal_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(267);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(aux_sym_int_literal_token3);
      if (lookahead == '0' ||
          lookahead == '1' ||
          lookahead == '_') ADVANCE(268);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(sym_line_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(269);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(anon_sym_SLASH_STAR);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(aux_sym_block_comment_token1);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(aux_sym_block_comment_token1);
      if (lookahead == '*') ADVANCE(270);
      if (lookahead == '/') ADVANCE(269);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(aux_sym_block_comment_token1);
      if (lookahead == '/') ADVANCE(275);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(aux_sym_block_comment_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(274);
      if (lookahead == '*') ADVANCE(273);
      if (lookahead == '/') ADVANCE(272);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(anon_sym_STAR_SLASH);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 0},
  [2] = {.lex_state = 1},
  [3] = {.lex_state = 1},
  [4] = {.lex_state = 2},
  [5] = {.lex_state = 2},
  [6] = {.lex_state = 2},
  [7] = {.lex_state = 2},
  [8] = {.lex_state = 2},
  [9] = {.lex_state = 2},
  [10] = {.lex_state = 2},
  [11] = {.lex_state = 2},
  [12] = {.lex_state = 2},
  [13] = {.lex_state = 2},
  [14] = {.lex_state = 2},
  [15] = {.lex_state = 2},
  [16] = {.lex_state = 2},
  [17] = {.lex_state = 2},
  [18] = {.lex_state = 2},
  [19] = {.lex_state = 2},
  [20] = {.lex_state = 2},
  [21] = {.lex_state = 2},
  [22] = {.lex_state = 2},
  [23] = {.lex_state = 2},
  [24] = {.lex_state = 2},
  [25] = {.lex_state = 2},
  [26] = {.lex_state = 2},
  [27] = {.lex_state = 2},
  [28] = {.lex_state = 2},
  [29] = {.lex_state = 2},
  [30] = {.lex_state = 2},
  [31] = {.lex_state = 2},
  [32] = {.lex_state = 2},
  [33] = {.lex_state = 2},
  [34] = {.lex_state = 2},
  [35] = {.lex_state = 2},
  [36] = {.lex_state = 2},
  [37] = {.lex_state = 2},
  [38] = {.lex_state = 2},
  [39] = {.lex_state = 2},
  [40] = {.lex_state = 2},
  [41] = {.lex_state = 2},
  [42] = {.lex_state = 2},
  [43] = {.lex_state = 118},
  [44] = {.lex_state = 119},
  [45] = {.lex_state = 1},
  [46] = {.lex_state = 119},
  [47] = {.lex_state = 119},
  [48] = {.lex_state = 1},
  [49] = {.lex_state = 1},
  [50] = {.lex_state = 1},
  [51] = {.lex_state = 1},
  [52] = {.lex_state = 1},
  [53] = {.lex_state = 1},
  [54] = {.lex_state = 1},
  [55] = {.lex_state = 1},
  [56] = {.lex_state = 1},
  [57] = {.lex_state = 1},
  [58] = {.lex_state = 1},
  [59] = {.lex_state = 1},
  [60] = {.lex_state = 1},
  [61] = {.lex_state = 1},
  [62] = {.lex_state = 1},
  [63] = {.lex_state = 1},
  [64] = {.lex_state = 1},
  [65] = {.lex_state = 1},
  [66] = {.lex_state = 1},
  [67] = {.lex_state = 1},
  [68] = {.lex_state = 1},
  [69] = {.lex_state = 1},
  [70] = {.lex_state = 1},
  [71] = {.lex_state = 1},
  [72] = {.lex_state = 1},
  [73] = {.lex_state = 1},
  [74] = {.lex_state = 1},
  [75] = {.lex_state = 118},
  [76] = {.lex_state = 1},
  [77] = {.lex_state = 1},
  [78] = {.lex_state = 1},
  [79] = {.lex_state = 1},
  [80] = {.lex_state = 1},
  [81] = {.lex_state = 1},
  [82] = {.lex_state = 1},
  [83] = {.lex_state = 1},
  [84] = {.lex_state = 1},
  [85] = {.lex_state = 1},
  [86] = {.lex_state = 1},
  [87] = {.lex_state = 1},
  [88] = {.lex_state = 1},
  [89] = {.lex_state = 1},
  [90] = {.lex_state = 1},
  [91] = {.lex_state = 1},
  [92] = {.lex_state = 1},
  [93] = {.lex_state = 1},
  [94] = {.lex_state = 1},
  [95] = {.lex_state = 1},
  [96] = {.lex_state = 1},
  [97] = {.lex_state = 1},
  [98] = {.lex_state = 1},
  [99] = {.lex_state = 1},
  [100] = {.lex_state = 1},
  [101] = {.lex_state = 1},
  [102] = {.lex_state = 1},
  [103] = {.lex_state = 1},
  [104] = {.lex_state = 1},
  [105] = {.lex_state = 1},
  [106] = {.lex_state = 1},
  [107] = {.lex_state = 1},
  [108] = {.lex_state = 1},
  [109] = {.lex_state = 1},
  [110] = {.lex_state = 1},
  [111] = {.lex_state = 1},
  [112] = {.lex_state = 1},
  [113] = {.lex_state = 1},
  [114] = {.lex_state = 0},
  [115] = {.lex_state = 1},
  [116] = {.lex_state = 1},
  [117] = {.lex_state = 1},
  [118] = {.lex_state = 1},
  [119] = {.lex_state = 1},
  [120] = {.lex_state = 1},
  [121] = {.lex_state = 1},
  [122] = {.lex_state = 1},
  [123] = {.lex_state = 1},
  [124] = {.lex_state = 1},
  [125] = {.lex_state = 1},
  [126] = {.lex_state = 1},
  [127] = {.lex_state = 1},
  [128] = {.lex_state = 0},
  [129] = {.lex_state = 0},
  [130] = {.lex_state = 0},
  [131] = {.lex_state = 1},
  [132] = {.lex_state = 1},
  [133] = {.lex_state = 1},
  [134] = {.lex_state = 1},
  [135] = {.lex_state = 6},
  [136] = {.lex_state = 7},
  [137] = {.lex_state = 6},
  [138] = {.lex_state = 5},
  [139] = {.lex_state = 5},
  [140] = {.lex_state = 5},
  [141] = {.lex_state = 5},
  [142] = {.lex_state = 5},
  [143] = {.lex_state = 5},
  [144] = {.lex_state = 5},
  [145] = {.lex_state = 0},
  [146] = {.lex_state = 5},
  [147] = {.lex_state = 5},
  [148] = {.lex_state = 5},
  [149] = {.lex_state = 7},
  [150] = {.lex_state = 5},
  [151] = {.lex_state = 5},
  [152] = {.lex_state = 5},
  [153] = {.lex_state = 5},
  [154] = {.lex_state = 5},
  [155] = {.lex_state = 5},
  [156] = {.lex_state = 5},
  [157] = {.lex_state = 5},
  [158] = {.lex_state = 5},
  [159] = {.lex_state = 5},
  [160] = {.lex_state = 7},
  [161] = {.lex_state = 2},
  [162] = {.lex_state = 2},
  [163] = {.lex_state = 0},
  [164] = {.lex_state = 2},
  [165] = {.lex_state = 2},
  [166] = {.lex_state = 0},
  [167] = {.lex_state = 0},
  [168] = {.lex_state = 0},
  [169] = {.lex_state = 2},
  [170] = {.lex_state = 0},
  [171] = {.lex_state = 2},
  [172] = {.lex_state = 0},
  [173] = {.lex_state = 2},
  [174] = {.lex_state = 0},
  [175] = {.lex_state = 7},
  [176] = {.lex_state = 2},
  [177] = {.lex_state = 7},
  [178] = {.lex_state = 7},
  [179] = {.lex_state = 7},
  [180] = {.lex_state = 2},
  [181] = {.lex_state = 7},
  [182] = {.lex_state = 2},
  [183] = {.lex_state = 0},
  [184] = {.lex_state = 0},
  [185] = {.lex_state = 7},
  [186] = {.lex_state = 7},
  [187] = {.lex_state = 7},
  [188] = {.lex_state = 7},
  [189] = {.lex_state = 7},
  [190] = {.lex_state = 0},
  [191] = {.lex_state = 0},
  [192] = {.lex_state = 0},
  [193] = {.lex_state = 0},
  [194] = {.lex_state = 0},
  [195] = {.lex_state = 0},
  [196] = {.lex_state = 0},
  [197] = {.lex_state = 0},
  [198] = {.lex_state = 0},
  [199] = {.lex_state = 0},
  [200] = {.lex_state = 0},
  [201] = {.lex_state = 0},
  [202] = {.lex_state = 0},
  [203] = {.lex_state = 0},
  [204] = {.lex_state = 0},
  [205] = {.lex_state = 0},
  [206] = {.lex_state = 0},
  [207] = {.lex_state = 0},
  [208] = {.lex_state = 0},
  [209] = {.lex_state = 0},
  [210] = {.lex_state = 0},
  [211] = {.lex_state = 0},
  [212] = {.lex_state = 0},
  [213] = {.lex_state = 0},
  [214] = {.lex_state = 0},
  [215] = {.lex_state = 0},
  [216] = {.lex_state = 11},
  [217] = {.lex_state = 0},
  [218] = {.lex_state = 0},
  [219] = {.lex_state = 0},
  [220] = {.lex_state = 11},
  [221] = {.lex_state = 11},
  [222] = {.lex_state = 0},
  [223] = {.lex_state = 0},
  [224] = {.lex_state = 11},
  [225] = {.lex_state = 11},
  [226] = {.lex_state = 11},
  [227] = {.lex_state = 0},
  [228] = {.lex_state = 11},
  [229] = {.lex_state = 0},
  [230] = {.lex_state = 118},
  [231] = {.lex_state = 11},
  [232] = {.lex_state = 11},
  [233] = {.lex_state = 0},
  [234] = {.lex_state = 0},
  [235] = {.lex_state = 11},
  [236] = {.lex_state = 0},
  [237] = {.lex_state = 11},
  [238] = {.lex_state = 11},
  [239] = {.lex_state = 11},
  [240] = {.lex_state = 11},
  [241] = {.lex_state = 11},
  [242] = {.lex_state = 11},
  [243] = {.lex_state = 7},
  [244] = {.lex_state = 0},
  [245] = {.lex_state = 0},
  [246] = {.lex_state = 0},
  [247] = {.lex_state = 0},
  [248] = {.lex_state = 0},
  [249] = {.lex_state = 4},
  [250] = {.lex_state = 0},
  [251] = {.lex_state = 2},
  [252] = {.lex_state = 3},
  [253] = {.lex_state = 0},
  [254] = {.lex_state = 0},
  [255] = {.lex_state = 7},
  [256] = {.lex_state = 2},
  [257] = {.lex_state = 7},
  [258] = {.lex_state = 3},
  [259] = {.lex_state = 3},
  [260] = {.lex_state = 3},
  [261] = {.lex_state = 3},
  [262] = {.lex_state = 3},
  [263] = {.lex_state = 0},
  [264] = {.lex_state = 3},
  [265] = {.lex_state = 3},
  [266] = {.lex_state = 0},
  [267] = {.lex_state = 3},
  [268] = {.lex_state = 0},
  [269] = {.lex_state = 3},
  [270] = {.lex_state = 118},
  [271] = {.lex_state = 118},
  [272] = {.lex_state = 118},
  [273] = {.lex_state = 118},
  [274] = {.lex_state = 118},
  [275] = {.lex_state = 118},
  [276] = {.lex_state = 118},
  [277] = {.lex_state = 11},
  [278] = {.lex_state = 118},
  [279] = {.lex_state = 118},
  [280] = {.lex_state = 118},
  [281] = {.lex_state = 118},
  [282] = {.lex_state = 118},
  [283] = {.lex_state = 118},
  [284] = {.lex_state = 3},
  [285] = {.lex_state = 118},
  [286] = {.lex_state = 3},
  [287] = {.lex_state = 118},
  [288] = {.lex_state = 11},
  [289] = {.lex_state = 0},
  [290] = {.lex_state = 3},
  [291] = {.lex_state = 0},
  [292] = {.lex_state = 3},
  [293] = {.lex_state = 0},
  [294] = {.lex_state = 0},
  [295] = {.lex_state = 0},
  [296] = {.lex_state = 3},
  [297] = {.lex_state = 0},
  [298] = {.lex_state = 6},
  [299] = {.lex_state = 3},
  [300] = {.lex_state = 0},
  [301] = {.lex_state = 0},
  [302] = {.lex_state = 0},
  [303] = {.lex_state = 3},
  [304] = {.lex_state = 0},
  [305] = {.lex_state = 3},
  [306] = {.lex_state = 119},
  [307] = {.lex_state = 3},
  [308] = {.lex_state = 0},
  [309] = {.lex_state = 0},
  [310] = {.lex_state = 0},
  [311] = {.lex_state = 0},
  [312] = {.lex_state = 0},
  [313] = {.lex_state = 0},
  [314] = {.lex_state = 0},
  [315] = {.lex_state = 3},
  [316] = {.lex_state = 0},
  [317] = {.lex_state = 0},
  [318] = {.lex_state = 0},
  [319] = {.lex_state = 3},
  [320] = {.lex_state = 0},
  [321] = {.lex_state = 3},
  [322] = {.lex_state = 3},
  [323] = {.lex_state = 0},
  [324] = {.lex_state = 3},
  [325] = {.lex_state = 3},
  [326] = {.lex_state = 118},
  [327] = {.lex_state = 6},
  [328] = {.lex_state = 0},
  [329] = {.lex_state = 3},
  [330] = {.lex_state = 0},
  [331] = {.lex_state = 0},
  [332] = {.lex_state = 118},
  [333] = {.lex_state = 0},
  [334] = {.lex_state = 6},
  [335] = {.lex_state = 11},
  [336] = {.lex_state = 0},
  [337] = {.lex_state = 0},
  [338] = {.lex_state = 0},
  [339] = {.lex_state = 3},
  [340] = {.lex_state = 0},
  [341] = {.lex_state = 0},
  [342] = {.lex_state = 6},
  [343] = {.lex_state = 0},
  [344] = {.lex_state = 0},
  [345] = {.lex_state = 0},
  [346] = {.lex_state = 6},
  [347] = {.lex_state = 116},
  [348] = {.lex_state = 0},
  [349] = {.lex_state = 0},
  [350] = {.lex_state = 0},
  [351] = {.lex_state = 0},
  [352] = {.lex_state = 11},
  [353] = {.lex_state = 116},
  [354] = {.lex_state = 0},
  [355] = {.lex_state = 11},
  [356] = {.lex_state = 119},
  [357] = {.lex_state = 0},
  [358] = {.lex_state = 0},
  [359] = {.lex_state = 3},
  [360] = {.lex_state = 0},
  [361] = {.lex_state = 0},
  [362] = {.lex_state = 0},
  [363] = {.lex_state = 6},
  [364] = {.lex_state = 3},
  [365] = {.lex_state = 0},
  [366] = {.lex_state = 0},
  [367] = {.lex_state = 0},
  [368] = {.lex_state = 3},
  [369] = {.lex_state = 0},
  [370] = {.lex_state = 7},
  [371] = {.lex_state = 116},
  [372] = {.lex_state = 0},
  [373] = {.lex_state = 3},
  [374] = {.lex_state = 0},
  [375] = {.lex_state = 6},
  [376] = {.lex_state = 3},
  [377] = {.lex_state = 0},
  [378] = {.lex_state = 11},
  [379] = {.lex_state = 0},
  [380] = {.lex_state = 0},
  [381] = {.lex_state = 0},
  [382] = {.lex_state = 0},
  [383] = {.lex_state = 0},
  [384] = {.lex_state = 118},
  [385] = {.lex_state = 0},
  [386] = {.lex_state = 0},
  [387] = {.lex_state = 11},
  [388] = {.lex_state = 0},
  [389] = {.lex_state = 11},
  [390] = {.lex_state = 0},
  [391] = {.lex_state = 15},
  [392] = {.lex_state = 3},
  [393] = {.lex_state = 0},
  [394] = {.lex_state = 3},
  [395] = {.lex_state = 0},
  [396] = {.lex_state = 14},
  [397] = {.lex_state = 0},
  [398] = {.lex_state = 6},
  [399] = {.lex_state = 3},
  [400] = {.lex_state = 0},
  [401] = {.lex_state = 0},
  [402] = {.lex_state = 0},
  [403] = {.lex_state = 6},
  [404] = {.lex_state = 3},
  [405] = {.lex_state = 0},
  [406] = {.lex_state = 116},
  [407] = {.lex_state = 0},
  [408] = {.lex_state = 3},
  [409] = {.lex_state = 6},
  [410] = {.lex_state = 119},
  [411] = {.lex_state = 0},
  [412] = {.lex_state = 0},
  [413] = {.lex_state = 0},
  [414] = {.lex_state = 0},
  [415] = {.lex_state = 0},
  [416] = {.lex_state = 0},
  [417] = {.lex_state = 118},
  [418] = {.lex_state = 0},
  [419] = {.lex_state = 3},
  [420] = {.lex_state = 0},
  [421] = {.lex_state = 3},
  [422] = {.lex_state = 3},
  [423] = {.lex_state = 1},
  [424] = {.lex_state = 6},
  [425] = {.lex_state = 6},
  [426] = {.lex_state = 0},
  [427] = {.lex_state = 3},
  [428] = {.lex_state = 0},
  [429] = {.lex_state = 0},
  [430] = {.lex_state = 0},
  [431] = {.lex_state = 0},
  [432] = {.lex_state = 0},
  [433] = {.lex_state = 3},
  [434] = {.lex_state = 1},
  [435] = {.lex_state = 118},
  [436] = {.lex_state = 0},
  [437] = {.lex_state = 0},
  [438] = {.lex_state = 118},
  [439] = {.lex_state = 3},
  [440] = {.lex_state = 0},
  [441] = {.lex_state = 0},
  [442] = {.lex_state = 3},
  [443] = {.lex_state = 1},
  [444] = {.lex_state = 3},
  [445] = {.lex_state = 3},
  [446] = {.lex_state = 0},
  [447] = {.lex_state = 0},
  [448] = {.lex_state = 0},
  [449] = {.lex_state = 1},
  [450] = {.lex_state = 2},
  [451] = {.lex_state = 0},
  [452] = {.lex_state = 3},
  [453] = {.lex_state = 0},
  [454] = {.lex_state = 3},
  [455] = {.lex_state = 3},
  [456] = {.lex_state = 3},
  [457] = {.lex_state = 6},
  [458] = {.lex_state = 3},
  [459] = {.lex_state = 2},
  [460] = {.lex_state = 0},
  [461] = {.lex_state = 0},
  [462] = {.lex_state = 3},
  [463] = {.lex_state = 0},
  [464] = {.lex_state = 0},
  [465] = {.lex_state = 3},
  [466] = {.lex_state = 3},
  [467] = {.lex_state = 3},
  [468] = {.lex_state = 3},
  [469] = {.lex_state = 0},
  [470] = {.lex_state = 3},
  [471] = {.lex_state = 0},
  [472] = {.lex_state = 3},
  [473] = {.lex_state = 3},
  [474] = {.lex_state = 0},
  [475] = {.lex_state = 3},
  [476] = {.lex_state = 0},
  [477] = {.lex_state = 3},
  [478] = {.lex_state = 0},
  [479] = {.lex_state = 0},
  [480] = {.lex_state = 0},
  [481] = {.lex_state = 1},
  [482] = {(TSStateId)(-1)},
  [483] = {(TSStateId)(-1)},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [sym_block_comment] = STATE(0),
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_POUND] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_fn] = ACTIONS(1),
    [anon_sym_entity] = ACTIONS(1),
    [anon_sym_DASH_GT] = ACTIONS(1),
    [anon_sym_pipeline] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_struct] = ACTIONS(1),
    [anon_sym_port] = ACTIONS(1),
    [anon_sym_enum] = ACTIONS(1),
    [anon_sym_impl] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_use] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_mod] = ACTIONS(1),
    [anon_sym_DOLLARconfig] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_let] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_reg] = ACTIONS(1),
    [anon_sym_set] = ACTIONS(1),
    [anon_sym_decl] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_DOLLARif] = ACTIONS(1),
    [anon_sym_DOLLARelse] = ACTIONS(1),
    [anon_sym_assert] = ACTIONS(1),
    [anon_sym_reset] = ACTIONS(1),
    [anon_sym_PLUS] = ACTIONS(1),
    [anon_sym_DASH] = ACTIONS(1),
    [sym_op_equals] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [sym_op_le] = ACTIONS(1),
    [sym_op_ge] = ACTIONS(1),
    [sym_op_lshift] = ACTIONS(1),
    [sym_op_rshift] = ACTIONS(1),
    [anon_sym_AMP] = ACTIONS(1),
    [sym_op_bitwise_xor] = ACTIONS(1),
    [sym_op_bitwise_or] = ACTIONS(1),
    [sym_op_logical_and] = ACTIONS(1),
    [sym_op_logical_or] = ACTIONS(1),
    [anon_sym_BQUOTE] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_if] = ACTIONS(1),
    [anon_sym_else] = ACTIONS(1),
    [anon_sym_match] = ACTIONS(1),
    [anon_sym_EQ_GT] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_inst] = ACTIONS(1),
    [anon_sym_stage] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [anon_sym___builtin__] = ACTIONS(1),
    [anon_sym_DOLLAR_LPAREN] = ACTIONS(1),
    [sym_self] = ACTIONS(1),
    [anon_sym_mut] = ACTIONS(1),
    [anon_sym_TILDE] = ACTIONS(1),
    [anon_sym_int] = ACTIONS(1),
    [anon_sym_bool] = ACTIONS(1),
    [anon_sym_clock] = ACTIONS(1),
    [anon_sym_COLON_COLON] = ACTIONS(1),
    [aux_sym_int_literal_token1] = ACTIONS(1),
    [aux_sym_int_literal_token2] = ACTIONS(1),
    [aux_sym_int_literal_token3] = ACTIONS(1),
    [sym_line_comment] = ACTIONS(3),
    [anon_sym_SLASH_STAR] = ACTIONS(5),
  },
  [1] = {
    [sym_source_file] = STATE(448),
    [sym_attribute] = STATE(227),
    [sym__item] = STATE(205),
    [sym_unit_definition] = STATE(204),
    [sym__pipeline_start] = STATE(475),
    [sym_struct_definition] = STATE(204),
    [sym_enum_definition] = STATE(204),
    [sym_impl] = STATE(204),
    [sym_use] = STATE(204),
    [sym_mod] = STATE(204),
    [sym_comptime_config] = STATE(204),
    [sym_block_comment] = STATE(1),
    [aux_sym_source_file_repeat1] = STATE(129),
    [aux_sym__item_repeat1] = STATE(145),
    [ts_builtin_sym_end] = ACTIONS(7),
    [anon_sym_POUND] = ACTIONS(9),
    [anon_sym_fn] = ACTIONS(11),
    [anon_sym_entity] = ACTIONS(11),
    [anon_sym_pipeline] = ACTIONS(13),
    [anon_sym_struct] = ACTIONS(15),
    [anon_sym_enum] = ACTIONS(17),
    [anon_sym_impl] = ACTIONS(19),
    [anon_sym_use] = ACTIONS(21),
    [anon_sym_mod] = ACTIONS(23),
    [anon_sym_DOLLARconfig] = ACTIONS(25),
    [sym_line_comment] = ACTIONS(3),
    [anon_sym_SLASH_STAR] = ACTIONS(5),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 39,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(33), 1,
      anon_sym_RBRACE,
    ACTIONS(35), 1,
      anon_sym_let,
    ACTIONS(37), 1,
      anon_sym_reg,
    ACTIONS(39), 1,
      anon_sym_set,
    ACTIONS(41), 1,
      anon_sym_decl,
    ACTIONS(45), 1,
      anon_sym_SQUOTE,
    ACTIONS(47), 1,
      anon_sym_DOLLARif,
    ACTIONS(49), 1,
      anon_sym_assert,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(2), 1,
      sym_block_comment,
    STATE(3), 1,
      aux_sym_block_repeat1,
    STATE(32), 1,
      sym_op_sub,
    STATE(74), 1,
      sym__expression,
    STATE(94), 1,
      sym__statement,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(91), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(463), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [141] = 39,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(35), 1,
      anon_sym_let,
    ACTIONS(37), 1,
      anon_sym_reg,
    ACTIONS(39), 1,
      anon_sym_set,
    ACTIONS(41), 1,
      anon_sym_decl,
    ACTIONS(45), 1,
      anon_sym_SQUOTE,
    ACTIONS(47), 1,
      anon_sym_DOLLARif,
    ACTIONS(49), 1,
      anon_sym_assert,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(73), 1,
      anon_sym_RBRACE,
    STATE(3), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(45), 1,
      aux_sym_block_repeat1,
    STATE(86), 1,
      sym__expression,
    STATE(94), 1,
      sym__statement,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(91), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(463), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [282] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(75), 1,
      anon_sym_RBRACK,
    STATE(4), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(62), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [384] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(77), 1,
      anon_sym_RBRACK,
    STATE(5), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(60), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [486] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(79), 1,
      anon_sym_RPAREN,
    STATE(6), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(63), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [588] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(81), 1,
      anon_sym_RPAREN,
    STATE(7), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(60), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [690] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(83), 1,
      anon_sym_RPAREN,
    STATE(8), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(69), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [792] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(85), 1,
      anon_sym_RPAREN,
    STATE(9), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(69), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [894] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(87), 1,
      anon_sym_RPAREN,
    STATE(10), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(60), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [996] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(89), 1,
      anon_sym_RBRACK,
    STATE(11), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(60), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1098] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(91), 1,
      anon_sym_RPAREN,
    STATE(12), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(61), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1200] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(13), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(51), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1299] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(14), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(76), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1398] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(15), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(50), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1497] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(16), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(48), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1596] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(17), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(54), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1695] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(18), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(80), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1794] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(19), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(85), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1893] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(20), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(79), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [1992] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(21), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(78), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2091] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(22), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(84), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2190] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(23), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(52), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2289] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(24), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(71), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2388] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(25), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(59), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2487] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(26), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(49), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2586] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(27), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(81), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2685] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(28), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(83), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2784] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(29), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(65), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2883] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(30), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(53), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [2982] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(31), 1,
      sym_block_comment,
    STATE(32), 1,
      sym_op_sub,
    STATE(73), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3081] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(56), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(32), 2,
      sym_op_sub,
      sym_block_comment,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3178] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(33), 1,
      sym_block_comment,
    STATE(82), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3277] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(34), 1,
      sym_block_comment,
    STATE(58), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3376] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(35), 1,
      sym_block_comment,
    STATE(64), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3475] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(36), 1,
      sym_block_comment,
    STATE(87), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3574] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(37), 1,
      sym_block_comment,
    STATE(55), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3673] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(38), 1,
      sym_block_comment,
    STATE(69), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3772] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(39), 1,
      sym_block_comment,
    STATE(67), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3871] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(40), 1,
      sym_block_comment,
    STATE(72), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [3970] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(41), 1,
      sym_block_comment,
    STATE(57), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [4069] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(27), 1,
      anon_sym_LBRACK,
    ACTIONS(29), 1,
      anon_sym_LPAREN,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(53), 1,
      anon_sym_if,
    ACTIONS(55), 1,
      anon_sym_match,
    ACTIONS(57), 1,
      anon_sym_inst,
    ACTIONS(59), 1,
      anon_sym_stage,
    ACTIONS(63), 1,
      sym_self,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_op_sub,
    STATE(42), 1,
      sym_block_comment,
    STATE(60), 1,
      sym__expression,
    STATE(113), 1,
      sym__simple_base_expression,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(297), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
    ACTIONS(43), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(132), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(97), 11,
      sym_if_expression,
      sym_match_expression,
      sym_array_literal,
      sym_tuple_literal,
      sym_paren_expression,
      sym_function_call,
      sym_entity_instance,
      sym_pipeline_instance,
      sym_stage_reference,
      sym_bool_literal,
      sym_int_literal,
  [4168] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(43), 1,
      sym_block_comment,
    ACTIONS(95), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(93), 34,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_RBRACK,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_RPAREN,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_SEMI,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
      anon_sym_COLON,
      anon_sym_STAR,
      anon_sym_reset,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_EQ_GT,
      anon_sym_DOT,
      anon_sym___builtin__,
  [4221] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(44), 1,
      sym_block_comment,
    ACTIONS(99), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(97), 31,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_RBRACK,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_RPAREN,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_SEMI,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_else,
      anon_sym_DOT,
  [4271] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(103), 1,
      anon_sym_let,
    ACTIONS(106), 1,
      anon_sym_reg,
    ACTIONS(109), 1,
      anon_sym_set,
    ACTIONS(112), 1,
      anon_sym_decl,
    ACTIONS(115), 1,
      anon_sym_SQUOTE,
    ACTIONS(118), 1,
      anon_sym_DOLLARif,
    ACTIONS(121), 1,
      anon_sym_assert,
    STATE(94), 1,
      sym__statement,
    STATE(45), 2,
      sym_block_comment,
      aux_sym_block_repeat1,
    STATE(91), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(463), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
    ACTIONS(124), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
    ACTIONS(101), 10,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [4341] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(46), 1,
      sym_block_comment,
    ACTIONS(128), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(126), 31,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_RBRACK,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_RPAREN,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_SEMI,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_else,
      anon_sym_DOT,
  [4391] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(47), 1,
      sym_block_comment,
    ACTIONS(132), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(130), 31,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_RBRACK,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_RPAREN,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_SEMI,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_else,
      anon_sym_DOT,
  [4441] = 22,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(48), 1,
      sym_block_comment,
    ACTIONS(136), 2,
      anon_sym_EQ,
      sym_op_bitwise_or,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(134), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [4522] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(49), 1,
      sym_block_comment,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(136), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(134), 15,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [4591] = 23,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(50), 1,
      sym_block_comment,
    ACTIONS(136), 2,
      anon_sym_EQ,
      sym_op_bitwise_or,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(134), 9,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [4674] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(136), 1,
      anon_sym_EQ,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(51), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(134), 7,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_BQUOTE,
  [4763] = 18,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(52), 1,
      sym_block_comment,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(136), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(134), 12,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_le,
      sym_op_ge,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [4836] = 24,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(136), 1,
      anon_sym_EQ,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(53), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(134), 9,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [4921] = 17,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(54), 1,
      sym_block_comment,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(136), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(134), 13,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [4992] = 25,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(136), 1,
      anon_sym_EQ,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(55), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(134), 8,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5079] = 13,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(56), 1,
      sym_block_comment,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(164), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(162), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5142] = 13,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(57), 1,
      sym_block_comment,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(136), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(134), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5205] = 21,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(58), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(136), 3,
      anon_sym_EQ,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(134), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5284] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(138), 1,
      anon_sym_STAR,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(59), 1,
      sym_block_comment,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(136), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(134), 17,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5349] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(60), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
    ACTIONS(166), 3,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [5434] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(170), 1,
      anon_sym_RPAREN,
    ACTIONS(172), 1,
      anon_sym_COMMA,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(61), 1,
      sym_block_comment,
    STATE(357), 1,
      aux_sym_array_literal_repeat1,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [5523] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(174), 1,
      anon_sym_RBRACK,
    ACTIONS(176), 1,
      anon_sym_COMMA,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(62), 1,
      sym_block_comment,
    STATE(343), 1,
      aux_sym_array_literal_repeat1,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [5612] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(178), 1,
      anon_sym_RPAREN,
    ACTIONS(180), 1,
      anon_sym_COMMA,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(63), 1,
      sym_block_comment,
    STATE(348), 1,
      aux_sym__positional_argument_list_repeat1,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [5701] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(182), 1,
      anon_sym_RPAREN,
    ACTIONS(184), 1,
      anon_sym_COMMA,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(64), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [5787] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(65), 1,
      sym_block_comment,
    STATE(437), 1,
      sym_block,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [5873] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(190), 1,
      anon_sym_DOLLARelse,
    STATE(66), 1,
      sym_block_comment,
    STATE(88), 1,
      sym_comptime_else,
    ACTIONS(186), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(188), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [5919] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(67), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    ACTIONS(192), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6003] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(196), 1,
      anon_sym_LPAREN,
    ACTIONS(200), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(68), 1,
      sym_block_comment,
    STATE(134), 1,
      sym_argument_list,
    STATE(122), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
    ACTIONS(198), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(194), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [6053] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(69), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    ACTIONS(202), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6137] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(190), 1,
      anon_sym_DOLLARelse,
    STATE(70), 1,
      sym_block_comment,
    STATE(90), 1,
      sym_comptime_else,
    ACTIONS(204), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(206), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [6183] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(208), 1,
      anon_sym_LBRACE,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(71), 1,
      sym_block_comment,
    STATE(118), 1,
      sym_match_block,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6269] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(210), 1,
      anon_sym_RBRACE,
    ACTIONS(212), 1,
      anon_sym_COMMA,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(72), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6355] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(214), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(73), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6438] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(73), 1,
      anon_sym_RBRACE,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(74), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6521] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(75), 1,
      sym_block_comment,
    ACTIONS(218), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(216), 22,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_COLON,
      anon_sym_STAR,
      anon_sym_reset,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_EQ_GT,
      anon_sym_DOT,
  [6562] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(220), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(76), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6645] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(228), 1,
      anon_sym_COLON_COLON,
    STATE(77), 1,
      sym_block_comment,
    ACTIONS(224), 2,
      anon_sym_LPAREN,
      anon_sym_DOLLAR_LPAREN,
    ACTIONS(226), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(222), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [6690] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(230), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(78), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6773] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(232), 1,
      anon_sym_RPAREN,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(79), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6856] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(234), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(80), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [6939] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(236), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(81), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [7022] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(238), 1,
      anon_sym_EQ,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(82), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [7105] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(240), 1,
      anon_sym_COMMA,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(83), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [7188] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(242), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(84), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [7271] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(244), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(85), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [7354] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(246), 1,
      anon_sym_RBRACE,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(86), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [7437] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(51), 1,
      anon_sym_DASH,
    ACTIONS(138), 1,
      anon_sym_STAR,
    ACTIONS(140), 1,
      anon_sym_PLUS,
    ACTIONS(142), 1,
      sym_op_equals,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    ACTIONS(152), 1,
      anon_sym_AMP,
    ACTIONS(154), 1,
      sym_op_bitwise_xor,
    ACTIONS(156), 1,
      sym_op_bitwise_or,
    ACTIONS(158), 1,
      sym_op_logical_and,
    ACTIONS(160), 1,
      sym_op_logical_or,
    ACTIONS(168), 1,
      anon_sym_BQUOTE,
    ACTIONS(248), 1,
      anon_sym_SEMI,
    STATE(13), 1,
      sym_op_custom_infix,
    STATE(23), 1,
      sym__op_relational,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_shifty,
    STATE(34), 1,
      sym_op_bitwise_and,
    STATE(41), 1,
      sym_op_mul,
    STATE(87), 1,
      sym_block_comment,
    ACTIONS(148), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(150), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(162), 2,
      sym_op_lt,
      sym_op_gt,
    STATE(169), 2,
      sym_op_add,
      sym_op_sub,
  [7520] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(88), 1,
      sym_block_comment,
    ACTIONS(250), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(252), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7560] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(89), 1,
      sym_block_comment,
    ACTIONS(254), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(256), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7600] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(90), 1,
      sym_block_comment,
    ACTIONS(186), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(188), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7640] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(91), 1,
      sym_block_comment,
    ACTIONS(258), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(260), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7680] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(92), 1,
      sym_block_comment,
    ACTIONS(262), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(264), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7720] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(93), 1,
      sym_block_comment,
    ACTIONS(266), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(268), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7760] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(94), 1,
      sym_block_comment,
    ACTIONS(270), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(272), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7800] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(95), 1,
      sym_block_comment,
    ACTIONS(274), 12,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(276), 14,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_assert,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [7840] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(96), 1,
      sym_block_comment,
    ACTIONS(280), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(278), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [7878] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(97), 1,
      sym_block_comment,
    ACTIONS(226), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(222), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [7916] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(98), 1,
      sym_block_comment,
    ACTIONS(284), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(282), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [7954] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(99), 1,
      sym_block_comment,
    ACTIONS(288), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(286), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [7992] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(100), 1,
      sym_block_comment,
    ACTIONS(292), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(290), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8030] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(101), 1,
      sym_block_comment,
    ACTIONS(296), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(294), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8068] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(102), 1,
      sym_block_comment,
    ACTIONS(300), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(298), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8106] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(103), 1,
      sym_block_comment,
    ACTIONS(304), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(302), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8144] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(104), 1,
      sym_block_comment,
    ACTIONS(308), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(306), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8182] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(105), 1,
      sym_block_comment,
    ACTIONS(312), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(310), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8220] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(106), 1,
      sym_block_comment,
    ACTIONS(316), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(314), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8258] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(107), 1,
      sym_block_comment,
    ACTIONS(320), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(318), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8296] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(108), 1,
      sym_block_comment,
    ACTIONS(324), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(322), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8334] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(109), 1,
      sym_block_comment,
    ACTIONS(328), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(326), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8372] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(110), 1,
      sym_block_comment,
    ACTIONS(332), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(330), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8410] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(111), 1,
      sym_block_comment,
    ACTIONS(336), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(334), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8448] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(112), 1,
      sym_block_comment,
    ACTIONS(340), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(338), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8486] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(346), 1,
      anon_sym_DOT,
    STATE(113), 1,
      sym_block_comment,
    ACTIONS(344), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(342), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [8526] = 18,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(350), 1,
      anon_sym_POUND,
    ACTIONS(356), 1,
      anon_sym_pipeline,
    ACTIONS(359), 1,
      anon_sym_struct,
    ACTIONS(362), 1,
      anon_sym_enum,
    ACTIONS(365), 1,
      anon_sym_impl,
    ACTIONS(368), 1,
      anon_sym_use,
    ACTIONS(371), 1,
      anon_sym_mod,
    ACTIONS(374), 1,
      anon_sym_DOLLARconfig,
    STATE(145), 1,
      aux_sym__item_repeat1,
    STATE(205), 1,
      sym__item,
    STATE(227), 1,
      sym_attribute,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(348), 2,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
    ACTIONS(353), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(114), 2,
      sym_block_comment,
      aux_sym_source_file_repeat1,
    STATE(204), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [8590] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(115), 1,
      sym_block_comment,
    ACTIONS(379), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(377), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8628] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(116), 1,
      sym_block_comment,
    ACTIONS(383), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(381), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8666] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(117), 1,
      sym_block_comment,
    ACTIONS(387), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(385), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8704] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(118), 1,
      sym_block_comment,
    ACTIONS(391), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(389), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8742] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(119), 1,
      sym_block_comment,
    ACTIONS(395), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(393), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8780] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(120), 1,
      sym_block_comment,
    ACTIONS(399), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(397), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8818] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(121), 1,
      sym_block_comment,
    ACTIONS(403), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(401), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8856] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(122), 1,
      sym_block_comment,
    ACTIONS(407), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(405), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8894] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(123), 1,
      sym_block_comment,
    ACTIONS(411), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(409), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8932] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(124), 1,
      sym_block_comment,
    ACTIONS(415), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(413), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [8970] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(125), 1,
      sym_block_comment,
    ACTIONS(419), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(417), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [9008] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(126), 1,
      sym_block_comment,
    ACTIONS(423), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(421), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [9046] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(127), 1,
      sym_block_comment,
    ACTIONS(427), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(425), 19,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
      anon_sym_DOT,
  [9084] = 19,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(9), 1,
      anon_sym_POUND,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(15), 1,
      anon_sym_struct,
    ACTIONS(17), 1,
      anon_sym_enum,
    ACTIONS(19), 1,
      anon_sym_impl,
    ACTIONS(21), 1,
      anon_sym_use,
    ACTIONS(23), 1,
      anon_sym_mod,
    ACTIONS(25), 1,
      anon_sym_DOLLARconfig,
    ACTIONS(429), 1,
      anon_sym_RBRACE,
    STATE(114), 1,
      aux_sym_source_file_repeat1,
    STATE(128), 1,
      sym_block_comment,
    STATE(145), 1,
      aux_sym__item_repeat1,
    STATE(205), 1,
      sym__item,
    STATE(227), 1,
      sym_attribute,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(204), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [9149] = 19,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(9), 1,
      anon_sym_POUND,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(15), 1,
      anon_sym_struct,
    ACTIONS(17), 1,
      anon_sym_enum,
    ACTIONS(19), 1,
      anon_sym_impl,
    ACTIONS(21), 1,
      anon_sym_use,
    ACTIONS(23), 1,
      anon_sym_mod,
    ACTIONS(25), 1,
      anon_sym_DOLLARconfig,
    ACTIONS(431), 1,
      ts_builtin_sym_end,
    STATE(114), 1,
      aux_sym_source_file_repeat1,
    STATE(129), 1,
      sym_block_comment,
    STATE(145), 1,
      aux_sym__item_repeat1,
    STATE(205), 1,
      sym__item,
    STATE(227), 1,
      sym_attribute,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(204), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [9214] = 19,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(9), 1,
      anon_sym_POUND,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(15), 1,
      anon_sym_struct,
    ACTIONS(17), 1,
      anon_sym_enum,
    ACTIONS(19), 1,
      anon_sym_impl,
    ACTIONS(21), 1,
      anon_sym_use,
    ACTIONS(23), 1,
      anon_sym_mod,
    ACTIONS(25), 1,
      anon_sym_DOLLARconfig,
    ACTIONS(433), 1,
      anon_sym_RBRACE,
    STATE(128), 1,
      aux_sym_source_file_repeat1,
    STATE(130), 1,
      sym_block_comment,
    STATE(145), 1,
      aux_sym__item_repeat1,
    STATE(205), 1,
      sym__item,
    STATE(227), 1,
      sym_attribute,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(204), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [9279] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(131), 1,
      sym_block_comment,
    ACTIONS(437), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(435), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [9316] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(132), 1,
      sym_block_comment,
    ACTIONS(344), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(342), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [9353] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(133), 1,
      sym_block_comment,
    ACTIONS(441), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(439), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [9390] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(134), 1,
      sym_block_comment,
    ACTIONS(445), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(443), 18,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_STAR,
      anon_sym_PLUS,
      anon_sym_DASH,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
      sym_op_lshift,
      sym_op_rshift,
      sym_op_bitwise_xor,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [9427] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(453), 1,
      anon_sym_mut,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(135), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(242), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9484] = 18,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(463), 1,
      anon_sym_RBRACE,
    ACTIONS(465), 1,
      sym_identifier,
    STATE(136), 1,
      sym_block_comment,
    STATE(149), 1,
      aux_sym_match_block_repeat1,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(255), 1,
      sym_match_arm,
    STATE(432), 1,
      sym__path,
    STATE(459), 1,
      sym__pattern,
    STATE(461), 1,
      sym_last_match_arm,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [9545] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(467), 1,
      anon_sym_AMP,
    ACTIONS(469), 1,
      anon_sym_mut,
    ACTIONS(471), 1,
      anon_sym_TILDE,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    STATE(137), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(242), 1,
      sym_type,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9602] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(467), 1,
      anon_sym_AMP,
    ACTIONS(471), 1,
      anon_sym_TILDE,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    ACTIONS(477), 1,
      anon_sym_GT,
    STATE(138), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(370), 1,
      sym_type,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9659] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(479), 1,
      anon_sym_RPAREN,
    STATE(139), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(372), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9716] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(467), 1,
      anon_sym_AMP,
    ACTIONS(471), 1,
      anon_sym_TILDE,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    ACTIONS(481), 1,
      anon_sym_GT,
    STATE(140), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(370), 1,
      sym_type,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9773] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(483), 1,
      anon_sym_RPAREN,
    STATE(141), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(370), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9830] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(485), 1,
      anon_sym_RPAREN,
    STATE(142), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(370), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9887] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(143), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(337), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9941] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(467), 1,
      anon_sym_AMP,
    ACTIONS(471), 1,
      anon_sym_TILDE,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    STATE(144), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(224), 1,
      sym_type,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9995] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(9), 1,
      anon_sym_POUND,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(15), 1,
      anon_sym_struct,
    ACTIONS(17), 1,
      anon_sym_enum,
    ACTIONS(19), 1,
      anon_sym_impl,
    ACTIONS(21), 1,
      anon_sym_use,
    ACTIONS(23), 1,
      anon_sym_mod,
    ACTIONS(25), 1,
      anon_sym_DOLLARconfig,
    STATE(145), 1,
      sym_block_comment,
    STATE(212), 1,
      aux_sym__item_repeat1,
    STATE(227), 1,
      sym_attribute,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(200), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [10051] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(146), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(291), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10105] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(147), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(356), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10159] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(148), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(293), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10213] = 17,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    STATE(149), 1,
      sym_block_comment,
    STATE(160), 1,
      aux_sym_match_block_repeat1,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(255), 1,
      sym_match_arm,
    STATE(432), 1,
      sym__path,
    STATE(459), 1,
      sym__pattern,
    STATE(460), 1,
      sym_last_match_arm,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [10271] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(150), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(481), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10325] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(151), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(453), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10379] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(467), 1,
      anon_sym_AMP,
    ACTIONS(471), 1,
      anon_sym_TILDE,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    STATE(152), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(342), 1,
      sym_type,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10433] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(153), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(224), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10487] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(154), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(377), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10541] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(467), 1,
      anon_sym_AMP,
    ACTIONS(471), 1,
      anon_sym_TILDE,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    STATE(155), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(370), 1,
      sym_type,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10595] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(156), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(370), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10649] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(157), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(241), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10703] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      anon_sym_AMP,
    ACTIONS(455), 1,
      anon_sym_TILDE,
    ACTIONS(459), 1,
      sym_identifier,
    STATE(158), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(441), 1,
      sym_type,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10757] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(447), 1,
      anon_sym_LBRACK,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(467), 1,
      anon_sym_AMP,
    ACTIONS(471), 1,
      anon_sym_TILDE,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    STATE(159), 1,
      sym_block_comment,
    STATE(216), 1,
      sym__base_type,
    STATE(241), 1,
      sym_type,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(220), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(457), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(231), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10811] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(487), 1,
      anon_sym_LPAREN,
    ACTIONS(493), 1,
      sym_identifier,
    ACTIONS(496), 1,
      anon_sym_COLON_COLON,
    ACTIONS(499), 1,
      aux_sym_int_literal_token1,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(255), 1,
      sym_match_arm,
    STATE(432), 1,
      sym__path,
    STATE(450), 1,
      sym__pattern,
    ACTIONS(490), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(502), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(160), 2,
      sym_block_comment,
      aux_sym_match_block_repeat1,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [10864] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(161), 1,
      sym_block_comment,
    ACTIONS(505), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(507), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [10896] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(162), 1,
      sym_block_comment,
    ACTIONS(509), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(511), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [10928] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(101), 1,
      anon_sym_RBRACE,
    ACTIONS(513), 1,
      anon_sym_let,
    ACTIONS(516), 1,
      anon_sym_reg,
    ACTIONS(519), 1,
      anon_sym_set,
    ACTIONS(522), 1,
      anon_sym_decl,
    ACTIONS(525), 1,
      anon_sym_SQUOTE,
    ACTIONS(528), 1,
      anon_sym_DOLLARif,
    ACTIONS(531), 1,
      anon_sym_assert,
    STATE(246), 1,
      sym__statement,
    STATE(163), 2,
      sym_block_comment,
      aux_sym_block_repeat1,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [10978] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(164), 1,
      sym_block_comment,
    ACTIONS(534), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(536), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11010] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(165), 1,
      sym_block_comment,
    ACTIONS(538), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(540), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11042] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(542), 1,
      anon_sym_RBRACE,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    STATE(163), 1,
      aux_sym_block_repeat1,
    STATE(166), 1,
      sym_block_comment,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11094] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    ACTIONS(558), 1,
      anon_sym_RBRACE,
    STATE(163), 1,
      aux_sym_block_repeat1,
    STATE(167), 1,
      sym_block_comment,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11146] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    ACTIONS(560), 1,
      anon_sym_RBRACE,
    STATE(168), 1,
      sym_block_comment,
    STATE(174), 1,
      aux_sym_block_repeat1,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11198] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(169), 1,
      sym_block_comment,
    ACTIONS(562), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(564), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11230] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    ACTIONS(566), 1,
      anon_sym_RBRACE,
    STATE(170), 1,
      sym_block_comment,
    STATE(172), 1,
      aux_sym_block_repeat1,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11282] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(171), 1,
      sym_block_comment,
    ACTIONS(568), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(570), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11314] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    ACTIONS(572), 1,
      anon_sym_RBRACE,
    STATE(163), 1,
      aux_sym_block_repeat1,
    STATE(172), 1,
      sym_block_comment,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11366] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(173), 1,
      sym_block_comment,
    ACTIONS(574), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(576), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11398] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    ACTIONS(578), 1,
      anon_sym_RBRACE,
    STATE(163), 1,
      aux_sym_block_repeat1,
    STATE(174), 1,
      sym_block_comment,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11450] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    ACTIONS(580), 1,
      anon_sym_RPAREN,
    STATE(175), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(416), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11502] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(176), 1,
      sym_block_comment,
    ACTIONS(582), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(584), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11534] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    ACTIONS(586), 1,
      anon_sym_RPAREN,
    STATE(177), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(344), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11586] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    ACTIONS(588), 1,
      anon_sym_RPAREN,
    STATE(178), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(416), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11638] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    ACTIONS(590), 1,
      anon_sym_RPAREN,
    STATE(179), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(416), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11690] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(180), 1,
      sym_block_comment,
    ACTIONS(592), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(594), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11722] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    ACTIONS(596), 1,
      anon_sym_RPAREN,
    STATE(181), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(331), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11774] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(182), 1,
      sym_block_comment,
    ACTIONS(598), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(600), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11806] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    ACTIONS(602), 1,
      anon_sym_RBRACE,
    STATE(166), 1,
      aux_sym_block_repeat1,
    STATE(183), 1,
      sym_block_comment,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11858] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(544), 1,
      anon_sym_let,
    ACTIONS(546), 1,
      anon_sym_reg,
    ACTIONS(548), 1,
      anon_sym_set,
    ACTIONS(550), 1,
      anon_sym_decl,
    ACTIONS(552), 1,
      anon_sym_SQUOTE,
    ACTIONS(554), 1,
      anon_sym_DOLLARif,
    ACTIONS(556), 1,
      anon_sym_assert,
    ACTIONS(604), 1,
      anon_sym_RBRACE,
    STATE(167), 1,
      aux_sym_block_repeat1,
    STATE(184), 1,
      sym_block_comment,
    STATE(246), 1,
      sym__statement,
    STATE(244), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(471), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11910] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    ACTIONS(606), 1,
      anon_sym_RPAREN,
    STATE(185), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(416), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11962] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    STATE(186), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(416), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [12011] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    STATE(187), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(306), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [12060] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    STATE(188), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(410), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [12109] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    ACTIONS(461), 1,
      anon_sym_LPAREN,
    ACTIONS(465), 1,
      sym_identifier,
    STATE(189), 1,
      sym_block_comment,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(400), 1,
      sym__pattern,
    STATE(432), 1,
      sym__path,
    ACTIONS(61), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(283), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [12158] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(190), 1,
      sym_block_comment,
    ACTIONS(608), 13,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12183] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(191), 1,
      sym_block_comment,
    ACTIONS(610), 13,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12208] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(192), 1,
      sym_block_comment,
    ACTIONS(612), 13,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12233] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(193), 1,
      sym_block_comment,
    ACTIONS(614), 13,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12258] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(194), 1,
      sym_block_comment,
    ACTIONS(616), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12282] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(195), 1,
      sym_block_comment,
    ACTIONS(618), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12306] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(196), 1,
      sym_block_comment,
    ACTIONS(620), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12330] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(197), 1,
      sym_block_comment,
    ACTIONS(622), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12354] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(198), 1,
      sym_block_comment,
    ACTIONS(624), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12378] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(199), 1,
      sym_block_comment,
    ACTIONS(626), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12402] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(200), 1,
      sym_block_comment,
    ACTIONS(628), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12426] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(201), 1,
      sym_block_comment,
    ACTIONS(630), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12450] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(202), 1,
      sym_block_comment,
    ACTIONS(632), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12474] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(203), 1,
      sym_block_comment,
    ACTIONS(634), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12498] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(204), 1,
      sym_block_comment,
    ACTIONS(636), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12522] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(205), 1,
      sym_block_comment,
    ACTIONS(638), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12546] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(206), 1,
      sym_block_comment,
    ACTIONS(640), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12570] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(207), 1,
      sym_block_comment,
    ACTIONS(642), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12594] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(208), 1,
      sym_block_comment,
    ACTIONS(644), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12618] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(209), 1,
      sym_block_comment,
    ACTIONS(646), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12642] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(210), 1,
      sym_block_comment,
    ACTIONS(648), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12666] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(211), 1,
      sym_block_comment,
    ACTIONS(650), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12690] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(652), 1,
      anon_sym_POUND,
    STATE(227), 1,
      sym_attribute,
    STATE(212), 2,
      sym_block_comment,
      aux_sym__item_repeat1,
    ACTIONS(655), 9,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12718] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(213), 1,
      sym_block_comment,
    ACTIONS(657), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12742] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(214), 1,
      sym_block_comment,
    ACTIONS(659), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12766] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(215), 1,
      sym_block_comment,
    ACTIONS(661), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12790] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(665), 1,
      anon_sym_LT,
    STATE(216), 1,
      sym_block_comment,
    STATE(240), 1,
      sym__generic_list,
    ACTIONS(663), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [12818] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(217), 1,
      sym_block_comment,
    ACTIONS(667), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12842] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(218), 1,
      sym_block_comment,
    ACTIONS(669), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12866] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(219), 1,
      sym_block_comment,
    ACTIONS(671), 12,
      ts_builtin_sym_end,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_RBRACE,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12890] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(220), 1,
      sym_block_comment,
    ACTIONS(673), 11,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym___builtin__,
  [12913] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(221), 1,
      sym_block_comment,
    ACTIONS(675), 11,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym___builtin__,
  [12936] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(222), 1,
      sym_block_comment,
    ACTIONS(679), 2,
      anon_sym_EQ,
      anon_sym_COLON,
    ACTIONS(677), 9,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_reset,
      anon_sym_EQ_GT,
      anon_sym_DOLLAR_LPAREN,
      anon_sym_COLON_COLON,
  [12961] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(223), 1,
      sym_block_comment,
    ACTIONS(683), 2,
      anon_sym_EQ,
      anon_sym_COLON,
    ACTIONS(681), 9,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_reset,
      anon_sym_EQ_GT,
      anon_sym_DOLLAR_LPAREN,
      anon_sym_COLON_COLON,
  [12986] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(224), 1,
      sym_block_comment,
    ACTIONS(685), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13008] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(225), 1,
      sym_block_comment,
    ACTIONS(687), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13030] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(226), 1,
      sym_block_comment,
    ACTIONS(689), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13052] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(227), 1,
      sym_block_comment,
    ACTIONS(691), 10,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [13074] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(228), 1,
      sym_block_comment,
    ACTIONS(693), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13096] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(228), 1,
      anon_sym_COLON_COLON,
    STATE(229), 1,
      sym_block_comment,
    ACTIONS(695), 2,
      anon_sym_EQ,
      anon_sym_COLON,
    ACTIONS(224), 7,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_reset,
      anon_sym_EQ_GT,
      anon_sym_DOLLAR_LPAREN,
  [13122] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(697), 1,
      anon_sym_LPAREN,
    ACTIONS(701), 1,
      anon_sym_EQ,
    ACTIONS(703), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(230), 1,
      sym_block_comment,
    STATE(272), 1,
      sym__positional_pattern_list,
    STATE(287), 1,
      sym__named_pattern_list,
    ACTIONS(699), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [13154] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(231), 1,
      sym_block_comment,
    ACTIONS(663), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13176] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(232), 1,
      sym_block_comment,
    ACTIONS(705), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13198] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(233), 1,
      sym_block_comment,
    ACTIONS(707), 10,
      anon_sym_POUND,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [13220] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(709), 1,
      anon_sym_DOLLARelse,
    STATE(234), 1,
      sym_block_comment,
    STATE(250), 1,
      sym_comptime_else,
    ACTIONS(186), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13246] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(235), 1,
      sym_block_comment,
    ACTIONS(711), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13268] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(709), 1,
      anon_sym_DOLLARelse,
    STATE(236), 1,
      sym_block_comment,
    STATE(248), 1,
      sym_comptime_else,
    ACTIONS(204), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13294] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(237), 1,
      sym_block_comment,
    ACTIONS(713), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13316] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(238), 1,
      sym_block_comment,
    ACTIONS(715), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13338] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(239), 1,
      sym_block_comment,
    ACTIONS(717), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13360] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(240), 1,
      sym_block_comment,
    ACTIONS(719), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13382] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(241), 1,
      sym_block_comment,
    ACTIONS(721), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13404] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(242), 1,
      sym_block_comment,
    ACTIONS(723), 10,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_EQ,
      anon_sym_reset,
      anon_sym_GT,
      anon_sym___builtin__,
  [13426] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(727), 1,
      anon_sym_RBRACE,
    STATE(243), 1,
      sym_block_comment,
    ACTIONS(725), 4,
      anon_sym_LPAREN,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(729), 4,
      anon_sym_true,
      anon_sym_false,
      sym_identifier,
      aux_sym_int_literal_token1,
  [13451] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(244), 1,
      sym_block_comment,
    ACTIONS(258), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13471] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(245), 1,
      sym_block_comment,
    ACTIONS(254), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13491] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(246), 1,
      sym_block_comment,
    ACTIONS(270), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13511] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(247), 1,
      sym_block_comment,
    ACTIONS(266), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13531] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(248), 1,
      sym_block_comment,
    ACTIONS(186), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13551] = 11,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(733), 1,
      anon_sym_RPAREN,
    ACTIONS(735), 1,
      sym_self,
    ACTIONS(737), 1,
      sym_identifier,
    STATE(249), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(383), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13585] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(250), 1,
      sym_block_comment,
    ACTIONS(250), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13605] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    STATE(251), 1,
      sym_block_comment,
    STATE(313), 1,
      sym__comptime_operator,
    STATE(351), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(739), 3,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
  [13633] = 11,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(741), 1,
      anon_sym_RPAREN,
    ACTIONS(743), 1,
      anon_sym_COMMA,
    ACTIONS(745), 1,
      sym_identifier,
    STATE(252), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(354), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13667] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(253), 1,
      sym_block_comment,
    ACTIONS(274), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13687] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(254), 1,
      sym_block_comment,
    ACTIONS(262), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13707] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(255), 1,
      sym_block_comment,
    ACTIONS(747), 4,
      anon_sym_LPAREN,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(749), 4,
      anon_sym_true,
      anon_sym_false,
      sym_identifier,
      aux_sym_int_literal_token1,
  [13729] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(144), 1,
      anon_sym_LT,
    ACTIONS(146), 1,
      anon_sym_GT,
    STATE(256), 1,
      sym_block_comment,
    STATE(309), 1,
      sym__comptime_operator,
    STATE(351), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(739), 3,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
  [13757] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(257), 1,
      sym_block_comment,
    ACTIONS(725), 4,
      anon_sym_LPAREN,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(729), 4,
      anon_sym_true,
      anon_sym_false,
      sym_identifier,
      aux_sym_int_literal_token1,
  [13779] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(751), 1,
      anon_sym_RPAREN,
    STATE(258), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(379), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13810] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(753), 1,
      anon_sym_RBRACE,
    STATE(259), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(366), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13841] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(755), 1,
      anon_sym_RBRACE,
    STATE(260), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(379), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13872] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(757), 1,
      anon_sym_RPAREN,
    STATE(261), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(379), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13903] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(759), 1,
      anon_sym_RPAREN,
    STATE(262), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(379), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13934] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(764), 1,
      anon_sym_pipeline,
    ACTIONS(767), 1,
      anon_sym_RBRACE,
    STATE(304), 1,
      sym_unit_definition,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(761), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(263), 2,
      sym_block_comment,
      aux_sym_impl_repeat1,
  [13961] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(769), 1,
      anon_sym_RBRACE,
    STATE(264), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(379), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [13992] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(771), 1,
      anon_sym_RPAREN,
    STATE(265), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(379), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [14023] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(773), 1,
      anon_sym_RBRACE,
    STATE(266), 1,
      sym_block_comment,
    STATE(268), 1,
      aux_sym_impl_repeat1,
    STATE(304), 1,
      sym_unit_definition,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
  [14052] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(751), 1,
      anon_sym_RPAREN,
    STATE(267), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [14083] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(775), 1,
      anon_sym_RBRACE,
    STATE(263), 1,
      aux_sym_impl_repeat1,
    STATE(268), 1,
      sym_block_comment,
    STATE(304), 1,
      sym_unit_definition,
    STATE(475), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
  [14112] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    ACTIONS(779), 1,
      sym_identifier,
    STATE(269), 1,
      sym_block_comment,
    STATE(424), 1,
      sym_int_literal,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(777), 2,
      anon_sym_PLUS,
      anon_sym_DASH,
  [14139] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(783), 1,
      anon_sym_EQ,
    STATE(270), 1,
      sym_block_comment,
    ACTIONS(781), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14159] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(787), 1,
      anon_sym_EQ,
    STATE(271), 1,
      sym_block_comment,
    ACTIONS(785), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14179] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(791), 1,
      anon_sym_EQ,
    STATE(272), 1,
      sym_block_comment,
    ACTIONS(789), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14199] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(795), 1,
      anon_sym_EQ,
    STATE(273), 1,
      sym_block_comment,
    ACTIONS(793), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14219] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(799), 1,
      anon_sym_EQ,
    STATE(274), 1,
      sym_block_comment,
    ACTIONS(797), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14239] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(803), 1,
      anon_sym_EQ,
    STATE(275), 1,
      sym_block_comment,
    ACTIONS(801), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14259] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(807), 1,
      anon_sym_EQ,
    STATE(276), 1,
      sym_block_comment,
    ACTIONS(805), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14279] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(809), 1,
      anon_sym_DASH_GT,
    ACTIONS(811), 1,
      anon_sym___builtin__,
    STATE(196), 1,
      sym__body_or_builtin,
    STATE(277), 1,
      sym_block_comment,
    STATE(209), 2,
      sym_block,
      sym_builtin_marker,
  [14305] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(815), 1,
      anon_sym_EQ,
    STATE(278), 1,
      sym_block_comment,
    ACTIONS(813), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14325] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(819), 1,
      anon_sym_EQ,
    STATE(279), 1,
      sym_block_comment,
    ACTIONS(817), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14345] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(823), 1,
      anon_sym_EQ,
    STATE(280), 1,
      sym_block_comment,
    ACTIONS(821), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14365] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(827), 1,
      anon_sym_EQ,
    STATE(281), 1,
      sym_block_comment,
    ACTIONS(825), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14385] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(831), 1,
      anon_sym_EQ,
    STATE(282), 1,
      sym_block_comment,
    ACTIONS(829), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14405] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(701), 1,
      anon_sym_EQ,
    STATE(283), 1,
      sym_block_comment,
    ACTIONS(699), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14425] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(833), 1,
      anon_sym_LPAREN,
    ACTIONS(835), 1,
      sym_identifier,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(284), 1,
      sym_block_comment,
    STATE(294), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
  [14453] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(839), 1,
      anon_sym_EQ,
    STATE(285), 1,
      sym_block_comment,
    ACTIONS(837), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14473] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    STATE(286), 1,
      sym_block_comment,
    STATE(290), 1,
      aux_sym__item_repeat1,
    STATE(379), 1,
      sym_typed_parameter,
    STATE(404), 1,
      sym_attribute,
    STATE(435), 1,
      sym_parameter,
  [14501] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(843), 1,
      anon_sym_EQ,
    STATE(287), 1,
      sym_block_comment,
    ACTIONS(841), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14521] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(811), 1,
      anon_sym___builtin__,
    ACTIONS(845), 1,
      anon_sym_DASH_GT,
    STATE(203), 1,
      sym__body_or_builtin,
    STATE(288), 1,
      sym_block_comment,
    STATE(209), 2,
      sym_block,
      sym_builtin_marker,
  [14547] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(196), 1,
      anon_sym_LPAREN,
    ACTIONS(200), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(125), 1,
      sym_argument_list,
    STATE(289), 1,
      sym_block_comment,
    STATE(122), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14570] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      anon_sym_POUND,
    ACTIONS(745), 1,
      sym_identifier,
    STATE(290), 1,
      sym_block_comment,
    STATE(321), 1,
      aux_sym__item_repeat1,
    STATE(404), 1,
      sym_attribute,
    STATE(438), 1,
      sym_parameter,
  [14595] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(811), 1,
      anon_sym___builtin__,
    STATE(217), 1,
      sym__body_or_builtin,
    STATE(291), 1,
      sym_block_comment,
    STATE(209), 2,
      sym_block,
      sym_builtin_marker,
  [14618] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(835), 1,
      sym_identifier,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(292), 1,
      sym_block_comment,
    STATE(430), 1,
      sym__scoped_or_raw_ident,
    STATE(432), 1,
      sym__path,
  [14643] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(811), 1,
      anon_sym___builtin__,
    STATE(207), 1,
      sym__body_or_builtin,
    STATE(293), 1,
      sym_block_comment,
    STATE(209), 2,
      sym_block,
      sym_builtin_marker,
  [14666] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(196), 1,
      anon_sym_LPAREN,
    ACTIONS(200), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(98), 1,
      sym_argument_list,
    STATE(294), 1,
      sym_block_comment,
    STATE(122), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14689] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(196), 1,
      anon_sym_LPAREN,
    ACTIONS(200), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(131), 1,
      sym_argument_list,
    STATE(295), 1,
      sym_block_comment,
    STATE(122), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14712] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(835), 1,
      sym_identifier,
    STATE(229), 1,
      sym_scoped_identifier,
    STATE(289), 1,
      sym__scoped_or_raw_ident,
    STATE(296), 1,
      sym_block_comment,
    STATE(432), 1,
      sym__path,
  [14737] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(196), 1,
      anon_sym_LPAREN,
    ACTIONS(200), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(120), 1,
      sym_argument_list,
    STATE(297), 1,
      sym_block_comment,
    STATE(122), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14760] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(298), 1,
      sym_block_comment,
    ACTIONS(93), 4,
      anon_sym_COMMA,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_RPAREN_DOT,
  [14776] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(847), 1,
      anon_sym_RPAREN,
    STATE(299), 1,
      sym_block_comment,
    STATE(332), 1,
      sym_parameter,
    STATE(402), 1,
      sym_named_pattern_param,
  [14798] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(851), 1,
      anon_sym_COMMA,
    ACTIONS(849), 2,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
    STATE(300), 2,
      sym_block_comment,
      aux_sym_parameter_list_repeat1,
  [14816] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    STATE(301), 1,
      sym_block_comment,
    STATE(414), 1,
      sym_braced_parameter_list,
    ACTIONS(856), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [14836] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(213), 1,
      sym_int_literal,
    STATE(302), 1,
      sym_block_comment,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [14856] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(858), 1,
      anon_sym_RPAREN,
    STATE(303), 1,
      sym_block_comment,
    STATE(326), 1,
      sym_parameter,
    STATE(412), 1,
      sym__named_argument,
  [14878] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(304), 1,
      sym_block_comment,
    ACTIONS(860), 4,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_RBRACE,
  [14894] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(862), 1,
      anon_sym_RPAREN,
    STATE(305), 1,
      sym_block_comment,
    STATE(332), 1,
      sym_parameter,
    STATE(402), 1,
      sym_named_pattern_param,
  [14916] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(864), 1,
      anon_sym_EQ,
    ACTIONS(866), 1,
      anon_sym_COLON,
    ACTIONS(868), 1,
      anon_sym_reset,
    STATE(306), 1,
      sym_block_comment,
    STATE(443), 1,
      sym_reg_reset,
  [14938] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(870), 1,
      anon_sym_POUND,
    ACTIONS(872), 1,
      anon_sym_GT,
    ACTIONS(874), 1,
      sym_identifier,
    STATE(307), 1,
      sym_block_comment,
    STATE(403), 1,
      sym__generic_param,
  [14960] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(876), 1,
      anon_sym_COMMA,
    ACTIONS(166), 2,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
    STATE(308), 2,
      sym_block_comment,
      aux_sym_array_literal_repeat1,
  [14978] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(309), 1,
      sym_block_comment,
    STATE(478), 1,
      sym_int_literal,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [14998] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(879), 1,
      anon_sym_if,
    STATE(310), 1,
      sym_block_comment,
    STATE(116), 2,
      sym_block,
      sym_if_expression,
  [15018] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    ACTIONS(881), 1,
      anon_sym_LT,
    STATE(198), 1,
      sym_braced_parameter_list,
    STATE(311), 1,
      sym_block_comment,
    STATE(415), 1,
      sym_generic_parameters,
  [15040] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(473), 1,
      aux_sym_int_literal_token1,
    STATE(312), 1,
      sym_block_comment,
    STATE(457), 1,
      sym_int_literal,
    ACTIONS(475), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15060] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(313), 1,
      sym_block_comment,
    STATE(464), 1,
      sym_int_literal,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15080] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(881), 1,
      anon_sym_LT,
    ACTIONS(883), 1,
      anon_sym_LBRACE,
    STATE(208), 1,
      sym_enum_body,
    STATE(314), 1,
      sym_block_comment,
    STATE(397), 1,
      sym_generic_parameters,
  [15102] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(870), 1,
      anon_sym_POUND,
    ACTIONS(874), 1,
      sym_identifier,
    ACTIONS(885), 1,
      anon_sym_GT,
    STATE(315), 1,
      sym_block_comment,
    STATE(403), 1,
      sym__generic_param,
  [15124] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    ACTIONS(881), 1,
      anon_sym_LT,
    STATE(215), 1,
      sym_braced_parameter_list,
    STATE(316), 1,
      sym_block_comment,
    STATE(405), 1,
      sym_generic_parameters,
  [15146] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(317), 1,
      sym_block_comment,
    STATE(440), 1,
      sym_int_literal,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15166] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(881), 1,
      anon_sym_LT,
    ACTIONS(887), 1,
      anon_sym_LPAREN,
    STATE(277), 1,
      sym_parameter_list,
    STATE(318), 1,
      sym_block_comment,
    STATE(411), 1,
      sym_generic_parameters,
  [15188] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(889), 1,
      anon_sym_RPAREN,
    STATE(319), 1,
      sym_block_comment,
    STATE(332), 1,
      sym_parameter,
    STATE(333), 1,
      sym_named_pattern_param,
  [15210] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(320), 1,
      sym_block_comment,
    STATE(447), 1,
      sym_int_literal,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15230] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(655), 1,
      sym_identifier,
    ACTIONS(891), 1,
      anon_sym_POUND,
    STATE(404), 1,
      sym_attribute,
    STATE(321), 2,
      sym_block_comment,
      aux_sym__item_repeat1,
  [15250] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(894), 1,
      anon_sym_RPAREN,
    STATE(322), 1,
      sym_block_comment,
    STATE(326), 1,
      sym_parameter,
    STATE(412), 1,
      sym__named_argument,
  [15272] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(69), 1,
      aux_sym_int_literal_token1,
    STATE(323), 1,
      sym_block_comment,
    STATE(431), 1,
      sym_int_literal,
    ACTIONS(71), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15292] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      anon_sym_COLON_COLON,
    ACTIONS(896), 1,
      sym_identifier,
    STATE(324), 1,
      sym_block_comment,
    STATE(390), 1,
      sym_scoped_identifier,
    STATE(432), 1,
      sym__path,
  [15314] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    ACTIONS(898), 1,
      anon_sym_RPAREN,
    STATE(325), 1,
      sym_block_comment,
    STATE(326), 1,
      sym_parameter,
    STATE(381), 1,
      sym__named_argument,
  [15336] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(902), 1,
      anon_sym_COLON,
    STATE(326), 1,
      sym_block_comment,
    ACTIONS(900), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [15353] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(904), 1,
      anon_sym_COMMA,
    ACTIONS(907), 1,
      anon_sym_GT,
    STATE(327), 2,
      sym_block_comment,
      aux_sym_generic_parameters_repeat1,
  [15370] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(590), 1,
      anon_sym_RPAREN,
    ACTIONS(909), 1,
      anon_sym_COMMA,
    STATE(328), 1,
      sym_block_comment,
    STATE(361), 1,
      aux_sym_tuple_pattern_repeat1,
  [15389] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(911), 1,
      anon_sym_RBRACE,
    ACTIONS(913), 1,
      sym_identifier,
    STATE(329), 1,
      sym_block_comment,
    STATE(413), 1,
      sym_enum_member,
  [15408] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(915), 1,
      anon_sym_RBRACE,
    ACTIONS(917), 1,
      anon_sym_COMMA,
    STATE(330), 2,
      sym_block_comment,
      aux_sym_enum_body_repeat1,
  [15425] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(920), 1,
      anon_sym_RPAREN,
    ACTIONS(922), 1,
      anon_sym_COMMA,
    STATE(331), 1,
      sym_block_comment,
    STATE(365), 1,
      aux_sym_tuple_pattern_repeat1,
  [15444] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(926), 1,
      anon_sym_COLON,
    STATE(332), 1,
      sym_block_comment,
    ACTIONS(924), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [15461] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(928), 1,
      anon_sym_RPAREN,
    ACTIONS(930), 1,
      anon_sym_COMMA,
    STATE(333), 1,
      sym_block_comment,
    STATE(369), 1,
      aux_sym__named_pattern_list_repeat1,
  [15480] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(932), 1,
      anon_sym_COMMA,
    ACTIONS(935), 1,
      anon_sym_GT,
    STATE(334), 2,
      sym_block_comment,
      aux_sym_tuple_type_repeat1,
  [15497] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(335), 1,
      sym_block_comment,
    ACTIONS(937), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [15512] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(757), 1,
      anon_sym_RPAREN,
    ACTIONS(939), 1,
      anon_sym_COMMA,
    STATE(300), 1,
      aux_sym_parameter_list_repeat1,
    STATE(336), 1,
      sym_block_comment,
  [15531] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(337), 1,
      sym_block_comment,
    ACTIONS(941), 3,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [15546] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(943), 1,
      anon_sym_COMMA,
    ACTIONS(946), 1,
      anon_sym_SEMI,
    STATE(338), 2,
      sym_block_comment,
      aux_sym_decl_statement_repeat1,
  [15563] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(870), 1,
      anon_sym_POUND,
    ACTIONS(874), 1,
      sym_identifier,
    STATE(339), 1,
      sym_block_comment,
    STATE(403), 1,
      sym__generic_param,
  [15582] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(948), 1,
      anon_sym_LPAREN,
    ACTIONS(950), 1,
      anon_sym_SEMI,
    ACTIONS(952), 1,
      anon_sym_STAR,
    STATE(340), 1,
      sym_block_comment,
  [15601] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(485), 1,
      anon_sym_RPAREN,
    ACTIONS(954), 1,
      anon_sym_COMMA,
    STATE(341), 1,
      sym_block_comment,
    STATE(367), 1,
      aux_sym_tuple_type_repeat1,
  [15620] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(956), 1,
      anon_sym_COMMA,
    ACTIONS(958), 1,
      anon_sym_GT,
    STATE(342), 1,
      sym_block_comment,
    STATE(363), 1,
      aux_sym_tuple_type_repeat1,
  [15639] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(77), 1,
      anon_sym_RBRACK,
    ACTIONS(960), 1,
      anon_sym_COMMA,
    STATE(308), 1,
      aux_sym_array_literal_repeat1,
    STATE(343), 1,
      sym_block_comment,
  [15658] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(962), 1,
      anon_sym_RPAREN,
    ACTIONS(964), 1,
      anon_sym_COMMA,
    STATE(328), 1,
      aux_sym_tuple_pattern_repeat1,
    STATE(344), 1,
      sym_block_comment,
  [15677] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(966), 1,
      anon_sym_COMMA,
    ACTIONS(968), 1,
      anon_sym_SEMI,
    STATE(345), 1,
      sym_block_comment,
    STATE(349), 1,
      aux_sym_decl_statement_repeat1,
  [15696] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(885), 1,
      anon_sym_GT,
    ACTIONS(970), 1,
      anon_sym_COMMA,
    STATE(327), 1,
      aux_sym_generic_parameters_repeat1,
    STATE(346), 1,
      sym_block_comment,
  [15715] = 6,
    ACTIONS(972), 1,
      sym_line_comment,
    ACTIONS(974), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(976), 1,
      aux_sym_block_comment_token1,
    ACTIONS(978), 1,
      anon_sym_STAR_SLASH,
    STATE(347), 1,
      sym_block_comment,
    STATE(371), 1,
      aux_sym_block_comment_repeat1,
  [15734] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(83), 1,
      anon_sym_RPAREN,
    ACTIONS(980), 1,
      anon_sym_COMMA,
    STATE(348), 1,
      sym_block_comment,
    STATE(386), 1,
      aux_sym__positional_argument_list_repeat1,
  [15753] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(982), 1,
      anon_sym_COMMA,
    ACTIONS(984), 1,
      anon_sym_SEMI,
    STATE(338), 1,
      aux_sym_decl_statement_repeat1,
    STATE(349), 1,
      sym_block_comment,
  [15772] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(894), 1,
      anon_sym_RPAREN,
    ACTIONS(986), 1,
      anon_sym_COMMA,
    STATE(350), 1,
      sym_block_comment,
    STATE(388), 1,
      aux_sym__named_argument_list_repeat1,
  [15791] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(988), 1,
      aux_sym_int_literal_token1,
    STATE(351), 1,
      sym_block_comment,
    ACTIONS(990), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15808] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(352), 1,
      sym_block_comment,
    ACTIONS(992), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [15823] = 6,
    ACTIONS(972), 1,
      sym_line_comment,
    ACTIONS(974), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(976), 1,
      aux_sym_block_comment_token1,
    ACTIONS(994), 1,
      anon_sym_STAR_SLASH,
    STATE(347), 1,
      aux_sym_block_comment_repeat1,
    STATE(353), 1,
      sym_block_comment,
  [15842] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(751), 1,
      anon_sym_RPAREN,
    ACTIONS(996), 1,
      anon_sym_COMMA,
    STATE(354), 1,
      sym_block_comment,
    STATE(380), 1,
      aux_sym_parameter_list_repeat1,
  [15861] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(355), 1,
      sym_block_comment,
    ACTIONS(998), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [15876] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(868), 1,
      anon_sym_reset,
    ACTIONS(1000), 1,
      anon_sym_EQ,
    STATE(356), 1,
      sym_block_comment,
    STATE(434), 1,
      sym_reg_reset,
  [15895] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(87), 1,
      anon_sym_RPAREN,
    ACTIONS(1002), 1,
      anon_sym_COMMA,
    STATE(308), 1,
      aux_sym_array_literal_repeat1,
    STATE(357), 1,
      sym_block_comment,
  [15914] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(751), 1,
      anon_sym_RPAREN,
    ACTIONS(996), 1,
      anon_sym_COMMA,
    STATE(300), 1,
      aux_sym_parameter_list_repeat1,
    STATE(358), 1,
      sym_block_comment,
  [15933] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    STATE(332), 1,
      sym_parameter,
    STATE(359), 1,
      sym_block_comment,
    STATE(402), 1,
      sym_named_pattern_param,
  [15952] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(755), 1,
      anon_sym_RBRACE,
    ACTIONS(1004), 1,
      anon_sym_COMMA,
    STATE(300), 1,
      aux_sym_parameter_list_repeat1,
    STATE(360), 1,
      sym_block_comment,
  [15971] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1006), 1,
      anon_sym_RPAREN,
    ACTIONS(1008), 1,
      anon_sym_COMMA,
    STATE(361), 2,
      sym_block_comment,
      aux_sym_tuple_pattern_repeat1,
  [15988] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1011), 1,
      anon_sym_RBRACE,
    ACTIONS(1013), 1,
      anon_sym_COMMA,
    STATE(362), 1,
      sym_block_comment,
    STATE(385), 1,
      aux_sym_enum_body_repeat1,
  [16007] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(481), 1,
      anon_sym_GT,
    ACTIONS(1015), 1,
      anon_sym_COMMA,
    STATE(334), 1,
      aux_sym_tuple_type_repeat1,
    STATE(363), 1,
      sym_block_comment,
  [16026] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(745), 1,
      sym_identifier,
    STATE(326), 1,
      sym_parameter,
    STATE(364), 1,
      sym_block_comment,
    STATE(412), 1,
      sym__named_argument,
  [16045] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(588), 1,
      anon_sym_RPAREN,
    ACTIONS(1017), 1,
      anon_sym_COMMA,
    STATE(361), 1,
      aux_sym_tuple_pattern_repeat1,
    STATE(365), 1,
      sym_block_comment,
  [16064] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1019), 1,
      anon_sym_RBRACE,
    ACTIONS(1021), 1,
      anon_sym_COMMA,
    STATE(360), 1,
      aux_sym_parameter_list_repeat1,
    STATE(366), 1,
      sym_block_comment,
  [16083] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(935), 1,
      anon_sym_RPAREN,
    ACTIONS(1023), 1,
      anon_sym_COMMA,
    STATE(367), 2,
      sym_block_comment,
      aux_sym_tuple_type_repeat1,
  [16100] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(913), 1,
      sym_identifier,
    ACTIONS(1026), 1,
      anon_sym_RBRACE,
    STATE(368), 1,
      sym_block_comment,
    STATE(413), 1,
      sym_enum_member,
  [16119] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(847), 1,
      anon_sym_RPAREN,
    ACTIONS(1028), 1,
      anon_sym_COMMA,
    STATE(369), 1,
      sym_block_comment,
    STATE(374), 1,
      aux_sym__named_pattern_list_repeat1,
  [16138] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(370), 1,
      sym_block_comment,
    ACTIONS(935), 3,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
  [16153] = 5,
    ACTIONS(972), 1,
      sym_line_comment,
    ACTIONS(974), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1030), 1,
      aux_sym_block_comment_token1,
    ACTIONS(1033), 1,
      anon_sym_STAR_SLASH,
    STATE(371), 2,
      sym_block_comment,
      aux_sym_block_comment_repeat1,
  [16170] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1035), 1,
      anon_sym_RPAREN,
    ACTIONS(1037), 1,
      anon_sym_COMMA,
    STATE(341), 1,
      aux_sym_tuple_type_repeat1,
    STATE(372), 1,
      sym_block_comment,
  [16189] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(870), 1,
      anon_sym_POUND,
    ACTIONS(874), 1,
      sym_identifier,
    STATE(373), 1,
      sym_block_comment,
    STATE(375), 1,
      sym__generic_param,
  [16208] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1039), 1,
      anon_sym_RPAREN,
    ACTIONS(1041), 1,
      anon_sym_COMMA,
    STATE(374), 2,
      sym_block_comment,
      aux_sym__named_pattern_list_repeat1,
  [16225] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1044), 1,
      anon_sym_COMMA,
    ACTIONS(1046), 1,
      anon_sym_GT,
    STATE(346), 1,
      aux_sym_generic_parameters_repeat1,
    STATE(375), 1,
      sym_block_comment,
  [16244] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(913), 1,
      sym_identifier,
    ACTIONS(1048), 1,
      anon_sym_RBRACE,
    STATE(362), 1,
      sym_enum_member,
    STATE(376), 1,
      sym_block_comment,
  [16263] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(377), 1,
      sym_block_comment,
    ACTIONS(1050), 3,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16278] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(378), 1,
      sym_block_comment,
    ACTIONS(1052), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [16293] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(379), 1,
      sym_block_comment,
    ACTIONS(849), 3,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16308] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(771), 1,
      anon_sym_RPAREN,
    ACTIONS(1054), 1,
      anon_sym_COMMA,
    STATE(300), 1,
      aux_sym_parameter_list_repeat1,
    STATE(380), 1,
      sym_block_comment,
  [16327] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1056), 1,
      anon_sym_RPAREN,
    ACTIONS(1058), 1,
      anon_sym_COMMA,
    STATE(350), 1,
      aux_sym__named_argument_list_repeat1,
    STATE(381), 1,
      sym_block_comment,
  [16346] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(771), 1,
      anon_sym_RPAREN,
    ACTIONS(1054), 1,
      anon_sym_COMMA,
    STATE(336), 1,
      aux_sym_parameter_list_repeat1,
    STATE(382), 1,
      sym_block_comment,
  [16365] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(741), 1,
      anon_sym_RPAREN,
    ACTIONS(1060), 1,
      anon_sym_COMMA,
    STATE(358), 1,
      aux_sym_parameter_list_repeat1,
    STATE(383), 1,
      sym_block_comment,
  [16384] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(384), 1,
      sym_block_comment,
    ACTIONS(1062), 3,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
  [16399] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1026), 1,
      anon_sym_RBRACE,
    ACTIONS(1064), 1,
      anon_sym_COMMA,
    STATE(330), 1,
      aux_sym_enum_body_repeat1,
    STATE(385), 1,
      sym_block_comment,
  [16418] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(202), 1,
      anon_sym_RPAREN,
    ACTIONS(1066), 1,
      anon_sym_COMMA,
    STATE(386), 2,
      sym_block_comment,
      aux_sym__positional_argument_list_repeat1,
  [16435] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(387), 1,
      sym_block_comment,
    ACTIONS(1069), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [16450] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1071), 1,
      anon_sym_RPAREN,
    ACTIONS(1073), 1,
      anon_sym_COMMA,
    STATE(388), 2,
      sym_block_comment,
      aux_sym__named_argument_list_repeat1,
  [16467] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(389), 1,
      sym_block_comment,
    ACTIONS(1076), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [16482] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(228), 1,
      anon_sym_COLON_COLON,
    ACTIONS(1078), 1,
      anon_sym_SEMI,
    STATE(390), 1,
      sym_block_comment,
  [16498] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1080), 1,
      anon_sym_port,
    ACTIONS(1082), 1,
      sym_identifier,
    STATE(391), 1,
      sym_block_comment,
  [16514] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(913), 1,
      sym_identifier,
    STATE(392), 1,
      sym_block_comment,
    STATE(413), 1,
      sym_enum_member,
  [16530] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(393), 1,
      sym_block_comment,
    ACTIONS(946), 2,
      anon_sym_COMMA,
      anon_sym_SEMI,
  [16544] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1084), 1,
      anon_sym_SEMI,
    ACTIONS(1086), 1,
      sym_identifier,
    STATE(394), 1,
      sym_block_comment,
  [16560] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(395), 1,
      sym_block_comment,
    ACTIONS(1088), 2,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
  [16574] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1090), 1,
      anon_sym_inst,
    ACTIONS(1092), 1,
      sym_identifier,
    STATE(396), 1,
      sym_block_comment,
  [16590] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(883), 1,
      anon_sym_LBRACE,
    STATE(202), 1,
      sym_enum_body,
    STATE(397), 1,
      sym_block_comment,
  [16606] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(398), 1,
      sym_block_comment,
    ACTIONS(1094), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [16620] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(399), 1,
      sym_block_comment,
    ACTIONS(707), 2,
      anon_sym_POUND,
      sym_identifier,
  [16634] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(400), 1,
      sym_block_comment,
    ACTIONS(1096), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16648] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(401), 1,
      sym_block_comment,
    ACTIONS(1098), 2,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
  [16662] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(402), 1,
      sym_block_comment,
    ACTIONS(1039), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16676] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(403), 1,
      sym_block_comment,
    ACTIONS(907), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [16690] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(404), 1,
      sym_block_comment,
    ACTIONS(691), 2,
      anon_sym_POUND,
      sym_identifier,
  [16704] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    STATE(198), 1,
      sym_braced_parameter_list,
    STATE(405), 1,
      sym_block_comment,
  [16720] = 4,
    ACTIONS(972), 1,
      sym_line_comment,
    ACTIONS(974), 1,
      anon_sym_SLASH_STAR,
    STATE(406), 1,
      sym_block_comment,
    ACTIONS(1100), 2,
      aux_sym_block_comment_token1,
      anon_sym_STAR_SLASH,
  [16734] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(407), 1,
      sym_block_comment,
    ACTIONS(1102), 2,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
  [16748] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(984), 1,
      anon_sym_SEMI,
    ACTIONS(1086), 1,
      sym_identifier,
    STATE(408), 1,
      sym_block_comment,
  [16764] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(409), 1,
      sym_block_comment,
    ACTIONS(1104), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [16778] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1106), 1,
      anon_sym_EQ,
    ACTIONS(1108), 1,
      anon_sym_COLON,
    STATE(410), 1,
      sym_block_comment,
  [16794] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(887), 1,
      anon_sym_LPAREN,
    STATE(288), 1,
      sym_parameter_list,
    STATE(411), 1,
      sym_block_comment,
  [16810] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(412), 1,
      sym_block_comment,
    ACTIONS(1071), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16824] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(413), 1,
      sym_block_comment,
    ACTIONS(915), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16838] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(414), 1,
      sym_block_comment,
    ACTIONS(1110), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16852] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    STATE(206), 1,
      sym_braced_parameter_list,
    STATE(415), 1,
      sym_block_comment,
  [16868] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(416), 1,
      sym_block_comment,
    ACTIONS(1006), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16882] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1112), 1,
      anon_sym_COLON,
    STATE(417), 1,
      sym_block_comment,
  [16895] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1114), 1,
      anon_sym_LPAREN,
    STATE(418), 1,
      sym_block_comment,
  [16908] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1116), 1,
      sym_identifier,
    STATE(419), 1,
      sym_block_comment,
  [16921] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1118), 1,
      anon_sym_RBRACK,
    STATE(420), 1,
      sym_block_comment,
  [16934] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1086), 1,
      sym_identifier,
    STATE(421), 1,
      sym_block_comment,
  [16947] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1120), 1,
      sym_identifier,
    STATE(422), 1,
      sym_block_comment,
  [16960] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1122), 1,
      anon_sym_EQ,
    STATE(423), 1,
      sym_block_comment,
  [16973] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1124), 1,
      anon_sym_RPAREN_DOT,
    STATE(424), 1,
      sym_block_comment,
  [16986] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1126), 1,
      anon_sym_RPAREN_DOT,
    STATE(425), 1,
      sym_block_comment,
  [16999] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1128), 1,
      anon_sym_LBRACE,
    STATE(426), 1,
      sym_block_comment,
  [17012] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1130), 1,
      sym_identifier,
    STATE(427), 1,
      sym_block_comment,
  [17025] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1132), 1,
      anon_sym_LBRACE,
    STATE(428), 1,
      sym_block_comment,
  [17038] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(228), 1,
      anon_sym_COLON_COLON,
    STATE(429), 1,
      sym_block_comment,
  [17051] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1134), 1,
      anon_sym_LBRACE,
    STATE(430), 1,
      sym_block_comment,
  [17064] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1136), 1,
      anon_sym_RPAREN,
    STATE(431), 1,
      sym_block_comment,
  [17077] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1138), 1,
      anon_sym_COLON_COLON,
    STATE(432), 1,
      sym_block_comment,
  [17090] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1140), 1,
      sym_identifier,
    STATE(433), 1,
      sym_block_comment,
  [17103] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1142), 1,
      anon_sym_EQ,
    STATE(434), 1,
      sym_block_comment,
  [17116] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1144), 1,
      anon_sym_COLON,
    STATE(435), 1,
      sym_block_comment,
  [17129] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1146), 1,
      anon_sym_BQUOTE,
    STATE(436), 1,
      sym_block_comment,
  [17142] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1148), 1,
      anon_sym_else,
    STATE(437), 1,
      sym_block_comment,
  [17155] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1150), 1,
      anon_sym_COLON,
    STATE(438), 1,
      sym_block_comment,
  [17168] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1152), 1,
      sym_identifier,
    STATE(439), 1,
      sym_block_comment,
  [17181] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1154), 1,
      anon_sym_RPAREN,
    STATE(440), 1,
      sym_block_comment,
  [17194] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1156), 1,
      anon_sym_SEMI,
    STATE(441), 1,
      sym_block_comment,
  [17207] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1158), 1,
      sym_identifier,
    STATE(442), 1,
      sym_block_comment,
  [17220] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1160), 1,
      anon_sym_EQ,
    STATE(443), 1,
      sym_block_comment,
  [17233] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1162), 1,
      sym_identifier,
    STATE(444), 1,
      sym_block_comment,
  [17246] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1164), 1,
      sym_identifier,
    STATE(445), 1,
      sym_block_comment,
  [17259] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1166), 1,
      anon_sym_LPAREN,
    STATE(446), 1,
      sym_block_comment,
  [17272] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1168), 1,
      anon_sym_SEMI,
    STATE(447), 1,
      sym_block_comment,
  [17285] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1170), 1,
      ts_builtin_sym_end,
    STATE(448), 1,
      sym_block_comment,
  [17298] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1172), 1,
      anon_sym_EQ,
    STATE(449), 1,
      sym_block_comment,
  [17311] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1174), 1,
      anon_sym_EQ_GT,
    STATE(450), 1,
      sym_block_comment,
  [17324] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1176), 1,
      anon_sym_RPAREN,
    STATE(451), 1,
      sym_block_comment,
  [17337] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1178), 1,
      sym_identifier,
    STATE(452), 1,
      sym_block_comment,
  [17350] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1180), 1,
      anon_sym_RBRACK,
    STATE(453), 1,
      sym_block_comment,
  [17363] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1182), 1,
      sym_identifier,
    STATE(454), 1,
      sym_block_comment,
  [17376] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1184), 1,
      sym_identifier,
    STATE(455), 1,
      sym_block_comment,
  [17389] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1186), 1,
      sym_identifier,
    STATE(456), 1,
      sym_block_comment,
  [17402] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1188), 1,
      anon_sym_RPAREN_DOT,
    STATE(457), 1,
      sym_block_comment,
  [17415] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1190), 1,
      sym_identifier,
    STATE(458), 1,
      sym_block_comment,
  [17428] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1192), 1,
      anon_sym_EQ_GT,
    STATE(459), 1,
      sym_block_comment,
  [17441] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1194), 1,
      anon_sym_RBRACE,
    STATE(460), 1,
      sym_block_comment,
  [17454] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1196), 1,
      anon_sym_RBRACE,
    STATE(461), 1,
      sym_block_comment,
  [17467] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1198), 1,
      sym_identifier,
    STATE(462), 1,
      sym_block_comment,
  [17480] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1200), 1,
      anon_sym_SEMI,
    STATE(463), 1,
      sym_block_comment,
  [17493] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1202), 1,
      anon_sym_LBRACE,
    STATE(464), 1,
      sym_block_comment,
  [17506] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1204), 1,
      sym_identifier,
    STATE(465), 1,
      sym_block_comment,
  [17519] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1206), 1,
      sym_identifier,
    STATE(466), 1,
      sym_block_comment,
  [17532] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1208), 1,
      sym_identifier,
    STATE(467), 1,
      sym_block_comment,
  [17545] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1210), 1,
      sym_identifier,
    STATE(468), 1,
      sym_block_comment,
  [17558] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1212), 1,
      anon_sym_RBRACK,
    STATE(469), 1,
      sym_block_comment,
  [17571] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1214), 1,
      sym_identifier,
    STATE(470), 1,
      sym_block_comment,
  [17584] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1216), 1,
      anon_sym_SEMI,
    STATE(471), 1,
      sym_block_comment,
  [17597] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1218), 1,
      sym_identifier,
    STATE(472), 1,
      sym_block_comment,
  [17610] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1220), 1,
      sym_identifier,
    STATE(473), 1,
      sym_block_comment,
  [17623] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1222), 1,
      anon_sym_LPAREN,
    STATE(474), 1,
      sym_block_comment,
  [17636] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1224), 1,
      sym_identifier,
    STATE(475), 1,
      sym_block_comment,
  [17649] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1226), 1,
      anon_sym_LBRACK,
    STATE(476), 1,
      sym_block_comment,
  [17662] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1228), 1,
      sym_identifier,
    STATE(477), 1,
      sym_block_comment,
  [17675] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1230), 1,
      anon_sym_LBRACE,
    STATE(478), 1,
      sym_block_comment,
  [17688] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1232), 1,
      anon_sym_LBRACE,
    STATE(479), 1,
      sym_block_comment,
  [17701] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1234), 1,
      anon_sym_LBRACK,
    STATE(480), 1,
      sym_block_comment,
  [17714] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1236), 1,
      anon_sym_EQ,
    STATE(481), 1,
      sym_block_comment,
  [17727] = 1,
    ACTIONS(1238), 1,
      ts_builtin_sym_end,
  [17731] = 1,
    ACTIONS(1240), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 141,
  [SMALL_STATE(4)] = 282,
  [SMALL_STATE(5)] = 384,
  [SMALL_STATE(6)] = 486,
  [SMALL_STATE(7)] = 588,
  [SMALL_STATE(8)] = 690,
  [SMALL_STATE(9)] = 792,
  [SMALL_STATE(10)] = 894,
  [SMALL_STATE(11)] = 996,
  [SMALL_STATE(12)] = 1098,
  [SMALL_STATE(13)] = 1200,
  [SMALL_STATE(14)] = 1299,
  [SMALL_STATE(15)] = 1398,
  [SMALL_STATE(16)] = 1497,
  [SMALL_STATE(17)] = 1596,
  [SMALL_STATE(18)] = 1695,
  [SMALL_STATE(19)] = 1794,
  [SMALL_STATE(20)] = 1893,
  [SMALL_STATE(21)] = 1992,
  [SMALL_STATE(22)] = 2091,
  [SMALL_STATE(23)] = 2190,
  [SMALL_STATE(24)] = 2289,
  [SMALL_STATE(25)] = 2388,
  [SMALL_STATE(26)] = 2487,
  [SMALL_STATE(27)] = 2586,
  [SMALL_STATE(28)] = 2685,
  [SMALL_STATE(29)] = 2784,
  [SMALL_STATE(30)] = 2883,
  [SMALL_STATE(31)] = 2982,
  [SMALL_STATE(32)] = 3081,
  [SMALL_STATE(33)] = 3178,
  [SMALL_STATE(34)] = 3277,
  [SMALL_STATE(35)] = 3376,
  [SMALL_STATE(36)] = 3475,
  [SMALL_STATE(37)] = 3574,
  [SMALL_STATE(38)] = 3673,
  [SMALL_STATE(39)] = 3772,
  [SMALL_STATE(40)] = 3871,
  [SMALL_STATE(41)] = 3970,
  [SMALL_STATE(42)] = 4069,
  [SMALL_STATE(43)] = 4168,
  [SMALL_STATE(44)] = 4221,
  [SMALL_STATE(45)] = 4271,
  [SMALL_STATE(46)] = 4341,
  [SMALL_STATE(47)] = 4391,
  [SMALL_STATE(48)] = 4441,
  [SMALL_STATE(49)] = 4522,
  [SMALL_STATE(50)] = 4591,
  [SMALL_STATE(51)] = 4674,
  [SMALL_STATE(52)] = 4763,
  [SMALL_STATE(53)] = 4836,
  [SMALL_STATE(54)] = 4921,
  [SMALL_STATE(55)] = 4992,
  [SMALL_STATE(56)] = 5079,
  [SMALL_STATE(57)] = 5142,
  [SMALL_STATE(58)] = 5205,
  [SMALL_STATE(59)] = 5284,
  [SMALL_STATE(60)] = 5349,
  [SMALL_STATE(61)] = 5434,
  [SMALL_STATE(62)] = 5523,
  [SMALL_STATE(63)] = 5612,
  [SMALL_STATE(64)] = 5701,
  [SMALL_STATE(65)] = 5787,
  [SMALL_STATE(66)] = 5873,
  [SMALL_STATE(67)] = 5919,
  [SMALL_STATE(68)] = 6003,
  [SMALL_STATE(69)] = 6053,
  [SMALL_STATE(70)] = 6137,
  [SMALL_STATE(71)] = 6183,
  [SMALL_STATE(72)] = 6269,
  [SMALL_STATE(73)] = 6355,
  [SMALL_STATE(74)] = 6438,
  [SMALL_STATE(75)] = 6521,
  [SMALL_STATE(76)] = 6562,
  [SMALL_STATE(77)] = 6645,
  [SMALL_STATE(78)] = 6690,
  [SMALL_STATE(79)] = 6773,
  [SMALL_STATE(80)] = 6856,
  [SMALL_STATE(81)] = 6939,
  [SMALL_STATE(82)] = 7022,
  [SMALL_STATE(83)] = 7105,
  [SMALL_STATE(84)] = 7188,
  [SMALL_STATE(85)] = 7271,
  [SMALL_STATE(86)] = 7354,
  [SMALL_STATE(87)] = 7437,
  [SMALL_STATE(88)] = 7520,
  [SMALL_STATE(89)] = 7560,
  [SMALL_STATE(90)] = 7600,
  [SMALL_STATE(91)] = 7640,
  [SMALL_STATE(92)] = 7680,
  [SMALL_STATE(93)] = 7720,
  [SMALL_STATE(94)] = 7760,
  [SMALL_STATE(95)] = 7800,
  [SMALL_STATE(96)] = 7840,
  [SMALL_STATE(97)] = 7878,
  [SMALL_STATE(98)] = 7916,
  [SMALL_STATE(99)] = 7954,
  [SMALL_STATE(100)] = 7992,
  [SMALL_STATE(101)] = 8030,
  [SMALL_STATE(102)] = 8068,
  [SMALL_STATE(103)] = 8106,
  [SMALL_STATE(104)] = 8144,
  [SMALL_STATE(105)] = 8182,
  [SMALL_STATE(106)] = 8220,
  [SMALL_STATE(107)] = 8258,
  [SMALL_STATE(108)] = 8296,
  [SMALL_STATE(109)] = 8334,
  [SMALL_STATE(110)] = 8372,
  [SMALL_STATE(111)] = 8410,
  [SMALL_STATE(112)] = 8448,
  [SMALL_STATE(113)] = 8486,
  [SMALL_STATE(114)] = 8526,
  [SMALL_STATE(115)] = 8590,
  [SMALL_STATE(116)] = 8628,
  [SMALL_STATE(117)] = 8666,
  [SMALL_STATE(118)] = 8704,
  [SMALL_STATE(119)] = 8742,
  [SMALL_STATE(120)] = 8780,
  [SMALL_STATE(121)] = 8818,
  [SMALL_STATE(122)] = 8856,
  [SMALL_STATE(123)] = 8894,
  [SMALL_STATE(124)] = 8932,
  [SMALL_STATE(125)] = 8970,
  [SMALL_STATE(126)] = 9008,
  [SMALL_STATE(127)] = 9046,
  [SMALL_STATE(128)] = 9084,
  [SMALL_STATE(129)] = 9149,
  [SMALL_STATE(130)] = 9214,
  [SMALL_STATE(131)] = 9279,
  [SMALL_STATE(132)] = 9316,
  [SMALL_STATE(133)] = 9353,
  [SMALL_STATE(134)] = 9390,
  [SMALL_STATE(135)] = 9427,
  [SMALL_STATE(136)] = 9484,
  [SMALL_STATE(137)] = 9545,
  [SMALL_STATE(138)] = 9602,
  [SMALL_STATE(139)] = 9659,
  [SMALL_STATE(140)] = 9716,
  [SMALL_STATE(141)] = 9773,
  [SMALL_STATE(142)] = 9830,
  [SMALL_STATE(143)] = 9887,
  [SMALL_STATE(144)] = 9941,
  [SMALL_STATE(145)] = 9995,
  [SMALL_STATE(146)] = 10051,
  [SMALL_STATE(147)] = 10105,
  [SMALL_STATE(148)] = 10159,
  [SMALL_STATE(149)] = 10213,
  [SMALL_STATE(150)] = 10271,
  [SMALL_STATE(151)] = 10325,
  [SMALL_STATE(152)] = 10379,
  [SMALL_STATE(153)] = 10433,
  [SMALL_STATE(154)] = 10487,
  [SMALL_STATE(155)] = 10541,
  [SMALL_STATE(156)] = 10595,
  [SMALL_STATE(157)] = 10649,
  [SMALL_STATE(158)] = 10703,
  [SMALL_STATE(159)] = 10757,
  [SMALL_STATE(160)] = 10811,
  [SMALL_STATE(161)] = 10864,
  [SMALL_STATE(162)] = 10896,
  [SMALL_STATE(163)] = 10928,
  [SMALL_STATE(164)] = 10978,
  [SMALL_STATE(165)] = 11010,
  [SMALL_STATE(166)] = 11042,
  [SMALL_STATE(167)] = 11094,
  [SMALL_STATE(168)] = 11146,
  [SMALL_STATE(169)] = 11198,
  [SMALL_STATE(170)] = 11230,
  [SMALL_STATE(171)] = 11282,
  [SMALL_STATE(172)] = 11314,
  [SMALL_STATE(173)] = 11366,
  [SMALL_STATE(174)] = 11398,
  [SMALL_STATE(175)] = 11450,
  [SMALL_STATE(176)] = 11502,
  [SMALL_STATE(177)] = 11534,
  [SMALL_STATE(178)] = 11586,
  [SMALL_STATE(179)] = 11638,
  [SMALL_STATE(180)] = 11690,
  [SMALL_STATE(181)] = 11722,
  [SMALL_STATE(182)] = 11774,
  [SMALL_STATE(183)] = 11806,
  [SMALL_STATE(184)] = 11858,
  [SMALL_STATE(185)] = 11910,
  [SMALL_STATE(186)] = 11962,
  [SMALL_STATE(187)] = 12011,
  [SMALL_STATE(188)] = 12060,
  [SMALL_STATE(189)] = 12109,
  [SMALL_STATE(190)] = 12158,
  [SMALL_STATE(191)] = 12183,
  [SMALL_STATE(192)] = 12208,
  [SMALL_STATE(193)] = 12233,
  [SMALL_STATE(194)] = 12258,
  [SMALL_STATE(195)] = 12282,
  [SMALL_STATE(196)] = 12306,
  [SMALL_STATE(197)] = 12330,
  [SMALL_STATE(198)] = 12354,
  [SMALL_STATE(199)] = 12378,
  [SMALL_STATE(200)] = 12402,
  [SMALL_STATE(201)] = 12426,
  [SMALL_STATE(202)] = 12450,
  [SMALL_STATE(203)] = 12474,
  [SMALL_STATE(204)] = 12498,
  [SMALL_STATE(205)] = 12522,
  [SMALL_STATE(206)] = 12546,
  [SMALL_STATE(207)] = 12570,
  [SMALL_STATE(208)] = 12594,
  [SMALL_STATE(209)] = 12618,
  [SMALL_STATE(210)] = 12642,
  [SMALL_STATE(211)] = 12666,
  [SMALL_STATE(212)] = 12690,
  [SMALL_STATE(213)] = 12718,
  [SMALL_STATE(214)] = 12742,
  [SMALL_STATE(215)] = 12766,
  [SMALL_STATE(216)] = 12790,
  [SMALL_STATE(217)] = 12818,
  [SMALL_STATE(218)] = 12842,
  [SMALL_STATE(219)] = 12866,
  [SMALL_STATE(220)] = 12890,
  [SMALL_STATE(221)] = 12913,
  [SMALL_STATE(222)] = 12936,
  [SMALL_STATE(223)] = 12961,
  [SMALL_STATE(224)] = 12986,
  [SMALL_STATE(225)] = 13008,
  [SMALL_STATE(226)] = 13030,
  [SMALL_STATE(227)] = 13052,
  [SMALL_STATE(228)] = 13074,
  [SMALL_STATE(229)] = 13096,
  [SMALL_STATE(230)] = 13122,
  [SMALL_STATE(231)] = 13154,
  [SMALL_STATE(232)] = 13176,
  [SMALL_STATE(233)] = 13198,
  [SMALL_STATE(234)] = 13220,
  [SMALL_STATE(235)] = 13246,
  [SMALL_STATE(236)] = 13268,
  [SMALL_STATE(237)] = 13294,
  [SMALL_STATE(238)] = 13316,
  [SMALL_STATE(239)] = 13338,
  [SMALL_STATE(240)] = 13360,
  [SMALL_STATE(241)] = 13382,
  [SMALL_STATE(242)] = 13404,
  [SMALL_STATE(243)] = 13426,
  [SMALL_STATE(244)] = 13451,
  [SMALL_STATE(245)] = 13471,
  [SMALL_STATE(246)] = 13491,
  [SMALL_STATE(247)] = 13511,
  [SMALL_STATE(248)] = 13531,
  [SMALL_STATE(249)] = 13551,
  [SMALL_STATE(250)] = 13585,
  [SMALL_STATE(251)] = 13605,
  [SMALL_STATE(252)] = 13633,
  [SMALL_STATE(253)] = 13667,
  [SMALL_STATE(254)] = 13687,
  [SMALL_STATE(255)] = 13707,
  [SMALL_STATE(256)] = 13729,
  [SMALL_STATE(257)] = 13757,
  [SMALL_STATE(258)] = 13779,
  [SMALL_STATE(259)] = 13810,
  [SMALL_STATE(260)] = 13841,
  [SMALL_STATE(261)] = 13872,
  [SMALL_STATE(262)] = 13903,
  [SMALL_STATE(263)] = 13934,
  [SMALL_STATE(264)] = 13961,
  [SMALL_STATE(265)] = 13992,
  [SMALL_STATE(266)] = 14023,
  [SMALL_STATE(267)] = 14052,
  [SMALL_STATE(268)] = 14083,
  [SMALL_STATE(269)] = 14112,
  [SMALL_STATE(270)] = 14139,
  [SMALL_STATE(271)] = 14159,
  [SMALL_STATE(272)] = 14179,
  [SMALL_STATE(273)] = 14199,
  [SMALL_STATE(274)] = 14219,
  [SMALL_STATE(275)] = 14239,
  [SMALL_STATE(276)] = 14259,
  [SMALL_STATE(277)] = 14279,
  [SMALL_STATE(278)] = 14305,
  [SMALL_STATE(279)] = 14325,
  [SMALL_STATE(280)] = 14345,
  [SMALL_STATE(281)] = 14365,
  [SMALL_STATE(282)] = 14385,
  [SMALL_STATE(283)] = 14405,
  [SMALL_STATE(284)] = 14425,
  [SMALL_STATE(285)] = 14453,
  [SMALL_STATE(286)] = 14473,
  [SMALL_STATE(287)] = 14501,
  [SMALL_STATE(288)] = 14521,
  [SMALL_STATE(289)] = 14547,
  [SMALL_STATE(290)] = 14570,
  [SMALL_STATE(291)] = 14595,
  [SMALL_STATE(292)] = 14618,
  [SMALL_STATE(293)] = 14643,
  [SMALL_STATE(294)] = 14666,
  [SMALL_STATE(295)] = 14689,
  [SMALL_STATE(296)] = 14712,
  [SMALL_STATE(297)] = 14737,
  [SMALL_STATE(298)] = 14760,
  [SMALL_STATE(299)] = 14776,
  [SMALL_STATE(300)] = 14798,
  [SMALL_STATE(301)] = 14816,
  [SMALL_STATE(302)] = 14836,
  [SMALL_STATE(303)] = 14856,
  [SMALL_STATE(304)] = 14878,
  [SMALL_STATE(305)] = 14894,
  [SMALL_STATE(306)] = 14916,
  [SMALL_STATE(307)] = 14938,
  [SMALL_STATE(308)] = 14960,
  [SMALL_STATE(309)] = 14978,
  [SMALL_STATE(310)] = 14998,
  [SMALL_STATE(311)] = 15018,
  [SMALL_STATE(312)] = 15040,
  [SMALL_STATE(313)] = 15060,
  [SMALL_STATE(314)] = 15080,
  [SMALL_STATE(315)] = 15102,
  [SMALL_STATE(316)] = 15124,
  [SMALL_STATE(317)] = 15146,
  [SMALL_STATE(318)] = 15166,
  [SMALL_STATE(319)] = 15188,
  [SMALL_STATE(320)] = 15210,
  [SMALL_STATE(321)] = 15230,
  [SMALL_STATE(322)] = 15250,
  [SMALL_STATE(323)] = 15272,
  [SMALL_STATE(324)] = 15292,
  [SMALL_STATE(325)] = 15314,
  [SMALL_STATE(326)] = 15336,
  [SMALL_STATE(327)] = 15353,
  [SMALL_STATE(328)] = 15370,
  [SMALL_STATE(329)] = 15389,
  [SMALL_STATE(330)] = 15408,
  [SMALL_STATE(331)] = 15425,
  [SMALL_STATE(332)] = 15444,
  [SMALL_STATE(333)] = 15461,
  [SMALL_STATE(334)] = 15480,
  [SMALL_STATE(335)] = 15497,
  [SMALL_STATE(336)] = 15512,
  [SMALL_STATE(337)] = 15531,
  [SMALL_STATE(338)] = 15546,
  [SMALL_STATE(339)] = 15563,
  [SMALL_STATE(340)] = 15582,
  [SMALL_STATE(341)] = 15601,
  [SMALL_STATE(342)] = 15620,
  [SMALL_STATE(343)] = 15639,
  [SMALL_STATE(344)] = 15658,
  [SMALL_STATE(345)] = 15677,
  [SMALL_STATE(346)] = 15696,
  [SMALL_STATE(347)] = 15715,
  [SMALL_STATE(348)] = 15734,
  [SMALL_STATE(349)] = 15753,
  [SMALL_STATE(350)] = 15772,
  [SMALL_STATE(351)] = 15791,
  [SMALL_STATE(352)] = 15808,
  [SMALL_STATE(353)] = 15823,
  [SMALL_STATE(354)] = 15842,
  [SMALL_STATE(355)] = 15861,
  [SMALL_STATE(356)] = 15876,
  [SMALL_STATE(357)] = 15895,
  [SMALL_STATE(358)] = 15914,
  [SMALL_STATE(359)] = 15933,
  [SMALL_STATE(360)] = 15952,
  [SMALL_STATE(361)] = 15971,
  [SMALL_STATE(362)] = 15988,
  [SMALL_STATE(363)] = 16007,
  [SMALL_STATE(364)] = 16026,
  [SMALL_STATE(365)] = 16045,
  [SMALL_STATE(366)] = 16064,
  [SMALL_STATE(367)] = 16083,
  [SMALL_STATE(368)] = 16100,
  [SMALL_STATE(369)] = 16119,
  [SMALL_STATE(370)] = 16138,
  [SMALL_STATE(371)] = 16153,
  [SMALL_STATE(372)] = 16170,
  [SMALL_STATE(373)] = 16189,
  [SMALL_STATE(374)] = 16208,
  [SMALL_STATE(375)] = 16225,
  [SMALL_STATE(376)] = 16244,
  [SMALL_STATE(377)] = 16263,
  [SMALL_STATE(378)] = 16278,
  [SMALL_STATE(379)] = 16293,
  [SMALL_STATE(380)] = 16308,
  [SMALL_STATE(381)] = 16327,
  [SMALL_STATE(382)] = 16346,
  [SMALL_STATE(383)] = 16365,
  [SMALL_STATE(384)] = 16384,
  [SMALL_STATE(385)] = 16399,
  [SMALL_STATE(386)] = 16418,
  [SMALL_STATE(387)] = 16435,
  [SMALL_STATE(388)] = 16450,
  [SMALL_STATE(389)] = 16467,
  [SMALL_STATE(390)] = 16482,
  [SMALL_STATE(391)] = 16498,
  [SMALL_STATE(392)] = 16514,
  [SMALL_STATE(393)] = 16530,
  [SMALL_STATE(394)] = 16544,
  [SMALL_STATE(395)] = 16560,
  [SMALL_STATE(396)] = 16574,
  [SMALL_STATE(397)] = 16590,
  [SMALL_STATE(398)] = 16606,
  [SMALL_STATE(399)] = 16620,
  [SMALL_STATE(400)] = 16634,
  [SMALL_STATE(401)] = 16648,
  [SMALL_STATE(402)] = 16662,
  [SMALL_STATE(403)] = 16676,
  [SMALL_STATE(404)] = 16690,
  [SMALL_STATE(405)] = 16704,
  [SMALL_STATE(406)] = 16720,
  [SMALL_STATE(407)] = 16734,
  [SMALL_STATE(408)] = 16748,
  [SMALL_STATE(409)] = 16764,
  [SMALL_STATE(410)] = 16778,
  [SMALL_STATE(411)] = 16794,
  [SMALL_STATE(412)] = 16810,
  [SMALL_STATE(413)] = 16824,
  [SMALL_STATE(414)] = 16838,
  [SMALL_STATE(415)] = 16852,
  [SMALL_STATE(416)] = 16868,
  [SMALL_STATE(417)] = 16882,
  [SMALL_STATE(418)] = 16895,
  [SMALL_STATE(419)] = 16908,
  [SMALL_STATE(420)] = 16921,
  [SMALL_STATE(421)] = 16934,
  [SMALL_STATE(422)] = 16947,
  [SMALL_STATE(423)] = 16960,
  [SMALL_STATE(424)] = 16973,
  [SMALL_STATE(425)] = 16986,
  [SMALL_STATE(426)] = 16999,
  [SMALL_STATE(427)] = 17012,
  [SMALL_STATE(428)] = 17025,
  [SMALL_STATE(429)] = 17038,
  [SMALL_STATE(430)] = 17051,
  [SMALL_STATE(431)] = 17064,
  [SMALL_STATE(432)] = 17077,
  [SMALL_STATE(433)] = 17090,
  [SMALL_STATE(434)] = 17103,
  [SMALL_STATE(435)] = 17116,
  [SMALL_STATE(436)] = 17129,
  [SMALL_STATE(437)] = 17142,
  [SMALL_STATE(438)] = 17155,
  [SMALL_STATE(439)] = 17168,
  [SMALL_STATE(440)] = 17181,
  [SMALL_STATE(441)] = 17194,
  [SMALL_STATE(442)] = 17207,
  [SMALL_STATE(443)] = 17220,
  [SMALL_STATE(444)] = 17233,
  [SMALL_STATE(445)] = 17246,
  [SMALL_STATE(446)] = 17259,
  [SMALL_STATE(447)] = 17272,
  [SMALL_STATE(448)] = 17285,
  [SMALL_STATE(449)] = 17298,
  [SMALL_STATE(450)] = 17311,
  [SMALL_STATE(451)] = 17324,
  [SMALL_STATE(452)] = 17337,
  [SMALL_STATE(453)] = 17350,
  [SMALL_STATE(454)] = 17363,
  [SMALL_STATE(455)] = 17376,
  [SMALL_STATE(456)] = 17389,
  [SMALL_STATE(457)] = 17402,
  [SMALL_STATE(458)] = 17415,
  [SMALL_STATE(459)] = 17428,
  [SMALL_STATE(460)] = 17441,
  [SMALL_STATE(461)] = 17454,
  [SMALL_STATE(462)] = 17467,
  [SMALL_STATE(463)] = 17480,
  [SMALL_STATE(464)] = 17493,
  [SMALL_STATE(465)] = 17506,
  [SMALL_STATE(466)] = 17519,
  [SMALL_STATE(467)] = 17532,
  [SMALL_STATE(468)] = 17545,
  [SMALL_STATE(469)] = 17558,
  [SMALL_STATE(470)] = 17571,
  [SMALL_STATE(471)] = 17584,
  [SMALL_STATE(472)] = 17597,
  [SMALL_STATE(473)] = 17610,
  [SMALL_STATE(474)] = 17623,
  [SMALL_STATE(475)] = 17636,
  [SMALL_STATE(476)] = 17649,
  [SMALL_STATE(477)] = 17662,
  [SMALL_STATE(478)] = 17675,
  [SMALL_STATE(479)] = 17688,
  [SMALL_STATE(480)] = 17701,
  [SMALL_STATE(481)] = 17714,
  [SMALL_STATE(482)] = 17727,
  [SMALL_STATE(483)] = 17731,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(353),
  [7] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(476),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(475),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(474),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(462),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(292),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(324),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(455),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(454),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(188),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(340),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [41] = {.entry = {.count = 1, .reusable = false}}, SHIFT(468),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(472),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(444),
  [49] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [51] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [53] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [55] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [57] = {.entry = {.count = 1, .reusable = false}}, SHIFT(284),
  [59] = {.entry = {.count = 1, .reusable = false}}, SHIFT(418),
  [61] = {.entry = {.count = 1, .reusable = false}}, SHIFT(75),
  [63] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [65] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(433),
  [69] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [89] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_int_literal, 1),
  [95] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_int_literal, 1),
  [97] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 2),
  [99] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block, 2),
  [101] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2),
  [103] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(188),
  [106] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(340),
  [109] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(33),
  [112] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(468),
  [115] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(472),
  [118] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(444),
  [121] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(14),
  [124] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2),
  [126] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 4),
  [128] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block, 4),
  [130] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 3),
  [132] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block, 3),
  [134] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_binary_expression, 3),
  [136] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_binary_expression, 3),
  [138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [144] = {.entry = {.count = 1, .reusable = false}}, SHIFT(165),
  [146] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [148] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [150] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [152] = {.entry = {.count = 1, .reusable = false}}, SHIFT(171),
  [154] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [156] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [162] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unary_expression, 2),
  [164] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unary_expression, 2),
  [166] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_array_literal_repeat1, 2),
  [168] = {.entry = {.count = 1, .reusable = true}}, SHIFT(458),
  [170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [186] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_if, 7),
  [188] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_if, 7),
  [190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(428),
  [192] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument, 3),
  [194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_access, 3),
  [196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [198] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_field_access, 3),
  [200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(325),
  [202] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__positional_argument_list_repeat1, 2),
  [204] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_if, 6),
  [206] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_if, 6),
  [208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_last_match_arm, 3, .production_id = 4),
  [212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(243),
  [214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 8),
  [216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bool_literal, 1),
  [218] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bool_literal, 1),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_assert_statement, 2),
  [222] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__simple_base_expression, 1),
  [224] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__scoped_or_raw_ident, 1),
  [226] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__simple_base_expression, 1),
  [228] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__path, 1),
  [230] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 10),
  [232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(449),
  [234] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_let_binding, 6),
  [236] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 9),
  [238] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [240] = {.entry = {.count = 1, .reusable = true}}, SHIFT(257),
  [242] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_set_statement, 4),
  [244] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_let_binding, 4),
  [246] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [248] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 7),
  [250] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_if, 8),
  [252] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_if, 8),
  [254] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_stage_name, 2),
  [256] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pipeline_stage_name, 2),
  [258] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__statement, 1),
  [260] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__statement, 1),
  [262] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_else, 4),
  [264] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_else, 4),
  [266] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__statement, 2),
  [268] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__statement, 2),
  [270] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 1),
  [272] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 1),
  [274] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_else, 3),
  [276] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_else, 3),
  [278] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_block, 3),
  [280] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_block, 3),
  [282] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_entity_instance, 3),
  [284] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_entity_instance, 3),
  [286] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 3),
  [288] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 3),
  [290] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 3),
  [292] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 3),
  [294] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stage_reference, 5, .production_id = 3),
  [296] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_stage_reference, 5, .production_id = 3),
  [298] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stage_reference, 5),
  [300] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_stage_reference, 5),
  [302] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 4),
  [304] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 4),
  [306] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 2),
  [308] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 2),
  [310] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 4),
  [312] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 4),
  [314] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 2),
  [316] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 2),
  [318] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_paren_expression, 3),
  [320] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_paren_expression, 3),
  [322] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 4),
  [324] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 4),
  [326] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 3),
  [328] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 3),
  [330] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_block, 2),
  [332] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_block, 2),
  [334] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 5),
  [336] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 5),
  [338] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 6),
  [340] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 6),
  [342] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__base_expression, 1),
  [344] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__base_expression, 1),
  [346] = {.entry = {.count = 1, .reusable = true}}, SHIFT(396),
  [348] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [350] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(476),
  [353] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(475),
  [356] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(474),
  [359] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(391),
  [362] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(462),
  [365] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(292),
  [368] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(324),
  [371] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(455),
  [374] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(454),
  [377] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 5),
  [379] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 5),
  [381] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_expression, 5),
  [383] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_if_expression, 5),
  [385] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 5),
  [387] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 5),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_expression, 3),
  [391] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_expression, 3),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 7),
  [395] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 7),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_call, 2),
  [399] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_call, 2),
  [401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 2),
  [403] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 2),
  [405] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 1),
  [407] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_argument_list, 1),
  [409] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_block, 4),
  [411] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_block, 4),
  [413] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 5),
  [415] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 5),
  [417] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_instance, 6),
  [419] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pipeline_instance, 6),
  [421] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stage_reference, 6),
  [423] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_stage_reference, 6),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 4),
  [427] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 4),
  [429] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [431] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [433] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [435] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 5),
  [437] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 5),
  [439] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__expression, 1),
  [441] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__expression, 1),
  [443] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 4),
  [445] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 4),
  [447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [449] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [451] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [453] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [455] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [457] = {.entry = {.count = 1, .reusable = false}}, SHIFT(221),
  [459] = {.entry = {.count = 1, .reusable = false}}, SHIFT(220),
  [461] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [463] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [465] = {.entry = {.count = 1, .reusable = false}}, SHIFT(229),
  [467] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [469] = {.entry = {.count = 1, .reusable = false}}, SHIFT(144),
  [471] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [473] = {.entry = {.count = 1, .reusable = false}}, SHIFT(298),
  [475] = {.entry = {.count = 1, .reusable = true}}, SHIFT(298),
  [477] = {.entry = {.count = 1, .reusable = true}}, SHIFT(237),
  [479] = {.entry = {.count = 1, .reusable = true}}, SHIFT(239),
  [481] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [483] = {.entry = {.count = 1, .reusable = true}}, SHIFT(235),
  [485] = {.entry = {.count = 1, .reusable = true}}, SHIFT(228),
  [487] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(177),
  [490] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(75),
  [493] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(229),
  [496] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(433),
  [499] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(43),
  [502] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(43),
  [505] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_sub, 1),
  [507] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_sub, 1),
  [509] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__op_relational, 1),
  [511] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__op_relational, 1),
  [513] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(188),
  [516] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(340),
  [519] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(33),
  [522] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(468),
  [525] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(470),
  [528] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(422),
  [531] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(14),
  [534] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_custom_infix, 3),
  [536] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_custom_infix, 3),
  [538] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_lt, 1),
  [540] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_lt, 1),
  [542] = {.entry = {.count = 1, .reusable = true}}, SHIFT(254),
  [544] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [546] = {.entry = {.count = 1, .reusable = true}}, SHIFT(340),
  [548] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [550] = {.entry = {.count = 1, .reusable = true}}, SHIFT(468),
  [552] = {.entry = {.count = 1, .reusable = true}}, SHIFT(470),
  [554] = {.entry = {.count = 1, .reusable = true}}, SHIFT(422),
  [556] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [558] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [560] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [562] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__op_add_like, 1),
  [564] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__op_add_like, 1),
  [566] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [568] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_bitwise_and, 1),
  [570] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_bitwise_and, 1),
  [572] = {.entry = {.count = 1, .reusable = true}}, SHIFT(234),
  [574] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__op_shifty, 1),
  [576] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__op_shifty, 1),
  [578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [580] = {.entry = {.count = 1, .reusable = true}}, SHIFT(280),
  [582] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_gt, 1),
  [584] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_gt, 1),
  [586] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [588] = {.entry = {.count = 1, .reusable = true}}, SHIFT(279),
  [590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(274),
  [592] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_add, 1),
  [594] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_add, 1),
  [596] = {.entry = {.count = 1, .reusable = true}}, SHIFT(281),
  [598] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_mul, 1),
  [600] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_mul, 1),
  [602] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [604] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [606] = {.entry = {.count = 1, .reusable = true}}, SHIFT(273),
  [608] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 3),
  [610] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 2),
  [612] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 5),
  [614] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 4),
  [616] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mod, 5),
  [618] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_impl, 4),
  [620] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 4),
  [622] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin_marker, 1),
  [624] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_definition, 4),
  [626] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_use, 3),
  [628] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__item, 2),
  [630] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 2),
  [632] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_definition, 4),
  [634] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 5),
  [636] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__item, 1),
  [638] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [640] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_definition, 5),
  [642] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 6),
  [644] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_definition, 3),
  [646] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__body_or_builtin, 1),
  [648] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 4),
  [650] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mod, 4),
  [652] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 2), SHIFT_REPEAT(476),
  [655] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 2),
  [657] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_config, 4),
  [659] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 3),
  [661] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_definition, 3),
  [663] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type, 1),
  [665] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [667] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 7),
  [669] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_impl, 5),
  [671] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 5),
  [673] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__base_type, 1),
  [675] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin_type, 1),
  [677] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scoped_identifier, 2, .production_id = 1),
  [679] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_scoped_identifier, 2, .production_id = 1),
  [681] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scoped_identifier, 3, .production_id = 2),
  [683] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_scoped_identifier, 3, .production_id = 2),
  [685] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mut_wire, 3),
  [687] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_list, 4),
  [689] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_list, 3),
  [691] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 1),
  [693] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 4),
  [695] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__scoped_or_raw_ident, 1),
  [697] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [699] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__pattern, 1),
  [701] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__pattern, 1),
  [703] = {.entry = {.count = 1, .reusable = true}}, SHIFT(319),
  [705] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_type, 5),
  [707] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 4),
  [709] = {.entry = {.count = 1, .reusable = true}}, SHIFT(479),
  [711] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 5),
  [713] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_list, 5),
  [715] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 3),
  [717] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 2),
  [719] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type, 2),
  [721] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inverted_port, 2),
  [723] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_wire, 2),
  [725] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_arm, 4),
  [727] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_last_match_arm, 4, .production_id = 4),
  [729] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_arm, 4),
  [731] = {.entry = {.count = 1, .reusable = true}}, SHIFT(480),
  [733] = {.entry = {.count = 1, .reusable = true}}, SHIFT(387),
  [735] = {.entry = {.count = 1, .reusable = false}}, SHIFT(252),
  [737] = {.entry = {.count = 1, .reusable = false}}, SHIFT(384),
  [739] = {.entry = {.count = 1, .reusable = true}}, SHIFT(351),
  [741] = {.entry = {.count = 1, .reusable = true}}, SHIFT(355),
  [743] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [745] = {.entry = {.count = 1, .reusable = true}}, SHIFT(384),
  [747] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 1),
  [749] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 1),
  [751] = {.entry = {.count = 1, .reusable = true}}, SHIFT(389),
  [753] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [755] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [757] = {.entry = {.count = 1, .reusable = true}}, SHIFT(378),
  [759] = {.entry = {.count = 1, .reusable = true}}, SHIFT(352),
  [761] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 2), SHIFT_REPEAT(475),
  [764] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 2), SHIFT_REPEAT(474),
  [767] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 2),
  [769] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [771] = {.entry = {.count = 1, .reusable = true}}, SHIFT(335),
  [773] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [775] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [777] = {.entry = {.count = 1, .reusable = true}}, SHIFT(312),
  [779] = {.entry = {.count = 1, .reusable = true}}, SHIFT(425),
  [781] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 3),
  [783] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 3),
  [785] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 5),
  [787] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 5),
  [789] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_positional_unpack, 2),
  [791] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_positional_unpack, 2),
  [793] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 5),
  [795] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 5),
  [797] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 4),
  [799] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 4),
  [801] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 2),
  [803] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 2),
  [805] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 3),
  [807] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 3),
  [809] = {.entry = {.count = 1, .reusable = true}}, SHIFT(148),
  [811] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [813] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 4),
  [815] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 4),
  [817] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 4),
  [819] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 4),
  [821] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 5),
  [823] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 5),
  [825] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 2),
  [827] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 2),
  [829] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 3),
  [831] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 3),
  [833] = {.entry = {.count = 1, .reusable = true}}, SHIFT(323),
  [835] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [837] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 2),
  [839] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 2),
  [841] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_named_unpack, 2),
  [843] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_named_unpack, 2),
  [845] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [847] = {.entry = {.count = 1, .reusable = true}}, SHIFT(278),
  [849] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2),
  [851] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2), SHIFT_REPEAT(286),
  [854] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [856] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_member, 1),
  [858] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [860] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 1),
  [862] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [864] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [866] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [868] = {.entry = {.count = 1, .reusable = true}}, SHIFT(446),
  [870] = {.entry = {.count = 1, .reusable = true}}, SHIFT(473),
  [872] = {.entry = {.count = 1, .reusable = true}}, SHIFT(395),
  [874] = {.entry = {.count = 1, .reusable = true}}, SHIFT(398),
  [876] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_array_literal_repeat1, 2), SHIFT_REPEAT(42),
  [879] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [881] = {.entry = {.count = 1, .reusable = true}}, SHIFT(373),
  [883] = {.entry = {.count = 1, .reusable = true}}, SHIFT(376),
  [885] = {.entry = {.count = 1, .reusable = true}}, SHIFT(401),
  [887] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [889] = {.entry = {.count = 1, .reusable = true}}, SHIFT(285),
  [891] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 2), SHIFT_REPEAT(480),
  [894] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [896] = {.entry = {.count = 1, .reusable = true}}, SHIFT(429),
  [898] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [900] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument, 1),
  [902] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [904] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_generic_parameters_repeat1, 2), SHIFT_REPEAT(339),
  [907] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_generic_parameters_repeat1, 2),
  [909] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [911] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [913] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [915] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_enum_body_repeat1, 2),
  [917] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_enum_body_repeat1, 2), SHIFT_REPEAT(392),
  [920] = {.entry = {.count = 1, .reusable = true}}, SHIFT(276),
  [922] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [924] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_named_pattern_param, 1),
  [926] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [928] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [930] = {.entry = {.count = 1, .reusable = true}}, SHIFT(299),
  [932] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_tuple_type_repeat1, 2), SHIFT_REPEAT(155),
  [935] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_tuple_type_repeat1, 2),
  [937] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 5),
  [939] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [941] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typed_parameter, 4),
  [943] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_decl_statement_repeat1, 2), SHIFT_REPEAT(421),
  [946] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_decl_statement_repeat1, 2),
  [948] = {.entry = {.count = 1, .reusable = true}}, SHIFT(445),
  [950] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_reg_marker, 1),
  [952] = {.entry = {.count = 1, .reusable = true}}, SHIFT(320),
  [954] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [956] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [958] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [960] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [962] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [964] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [966] = {.entry = {.count = 1, .reusable = true}}, SHIFT(408),
  [968] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_decl_statement, 2),
  [970] = {.entry = {.count = 1, .reusable = true}}, SHIFT(307),
  [972] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [974] = {.entry = {.count = 1, .reusable = false}}, SHIFT(353),
  [976] = {.entry = {.count = 1, .reusable = false}}, SHIFT(406),
  [978] = {.entry = {.count = 1, .reusable = false}}, SHIFT(483),
  [980] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [982] = {.entry = {.count = 1, .reusable = true}}, SHIFT(394),
  [984] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_decl_statement, 3),
  [986] = {.entry = {.count = 1, .reusable = true}}, SHIFT(303),
  [988] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__comptime_operator, 1),
  [990] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__comptime_operator, 1),
  [992] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 7),
  [994] = {.entry = {.count = 1, .reusable = false}}, SHIFT(482),
  [996] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [998] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 3),
  [1000] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [1002] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [1004] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [1006] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_tuple_pattern_repeat1, 2),
  [1008] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_tuple_pattern_repeat1, 2), SHIFT_REPEAT(186),
  [1011] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [1013] = {.entry = {.count = 1, .reusable = true}}, SHIFT(368),
  [1015] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [1017] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [1019] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [1021] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [1023] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_tuple_type_repeat1, 2), SHIFT_REPEAT(156),
  [1026] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [1028] = {.entry = {.count = 1, .reusable = true}}, SHIFT(305),
  [1030] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_comment_repeat1, 2), SHIFT_REPEAT(406),
  [1033] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_comment_repeat1, 2),
  [1035] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [1037] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [1039] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__named_pattern_list_repeat1, 2),
  [1041] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__named_pattern_list_repeat1, 2), SHIFT_REPEAT(359),
  [1044] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [1046] = {.entry = {.count = 1, .reusable = true}}, SHIFT(407),
  [1048] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [1050] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typed_parameter, 3),
  [1052] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 6),
  [1054] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [1056] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [1058] = {.entry = {.count = 1, .reusable = true}}, SHIFT(322),
  [1060] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [1062] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter, 1),
  [1064] = {.entry = {.count = 1, .reusable = true}}, SHIFT(329),
  [1066] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__positional_argument_list_repeat1, 2), SHIFT_REPEAT(38),
  [1069] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 2),
  [1071] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__named_argument_list_repeat1, 2),
  [1073] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__named_argument_list_repeat1, 2), SHIFT_REPEAT(364),
  [1076] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 4),
  [1078] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [1080] = {.entry = {.count = 1, .reusable = false}}, SHIFT(439),
  [1082] = {.entry = {.count = 1, .reusable = false}}, SHIFT(316),
  [1084] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_decl_statement, 4),
  [1086] = {.entry = {.count = 1, .reusable = true}}, SHIFT(393),
  [1088] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_parameters, 5),
  [1090] = {.entry = {.count = 1, .reusable = false}}, SHIFT(466),
  [1092] = {.entry = {.count = 1, .reusable = false}}, SHIFT(68),
  [1094] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_param, 1),
  [1096] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_named_pattern_param, 3),
  [1098] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_parameters, 4),
  [1100] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_comment_repeat1, 1),
  [1102] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_parameters, 3),
  [1104] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_param, 2),
  [1106] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [1108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [1110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_member, 2),
  [1112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [1114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(269),
  [1116] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__pipeline_start, 4),
  [1118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [1120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [1122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(302),
  [1124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(452),
  [1126] = {.entry = {.count = 1, .reusable = true}}, SHIFT(456),
  [1128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [1130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(417),
  [1132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [1134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(266),
  [1136] = {.entry = {.count = 1, .reusable = true}}, SHIFT(296),
  [1138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(465),
  [1140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [1142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [1144] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [1146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [1148] = {.entry = {.count = 1, .reusable = true}}, SHIFT(310),
  [1150] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [1152] = {.entry = {.count = 1, .reusable = true}}, SHIFT(311),
  [1154] = {.entry = {.count = 1, .reusable = true}}, SHIFT(419),
  [1156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
  [1158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(420),
  [1160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [1162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [1164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(451),
  [1166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(427),
  [1168] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_reg_marker, 3),
  [1170] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1172] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_reset, 6),
  [1174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [1176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [1178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [1180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(232),
  [1182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(423),
  [1184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(426),
  [1186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [1188] = {.entry = {.count = 1, .reusable = true}}, SHIFT(467),
  [1190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(436),
  [1192] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [1194] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [1196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [1198] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [1200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [1202] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [1204] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [1206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(295),
  [1208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [1210] = {.entry = {.count = 1, .reusable = true}}, SHIFT(345),
  [1212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(399),
  [1214] = {.entry = {.count = 1, .reusable = true}}, SHIFT(245),
  [1216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [1218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [1220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(409),
  [1222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(317),
  [1224] = {.entry = {.count = 1, .reusable = true}}, SHIFT(318),
  [1226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(442),
  [1228] = {.entry = {.count = 1, .reusable = true}}, SHIFT(469),
  [1230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [1232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [1234] = {.entry = {.count = 1, .reusable = true}}, SHIFT(477),
  [1236] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [1238] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_comment, 2),
  [1240] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_comment, 3),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

extern const TSLanguage *tree_sitter_spade(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
