#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 483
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
  [137] = 137,
  [138] = 134,
  [139] = 139,
  [140] = 140,
  [141] = 141,
  [142] = 142,
  [143] = 143,
  [144] = 144,
  [145] = 145,
  [146] = 143,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 145,
  [157] = 150,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 160,
  [170] = 170,
  [171] = 161,
  [172] = 172,
  [173] = 46,
  [174] = 174,
  [175] = 175,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 180,
  [184] = 168,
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
  [234] = 234,
  [235] = 86,
  [236] = 236,
  [237] = 237,
  [238] = 238,
  [239] = 239,
  [240] = 85,
  [241] = 241,
  [242] = 242,
  [243] = 243,
  [244] = 244,
  [245] = 93,
  [246] = 89,
  [247] = 247,
  [248] = 92,
  [249] = 249,
  [250] = 250,
  [251] = 88,
  [252] = 87,
  [253] = 90,
  [254] = 244,
  [255] = 94,
  [256] = 91,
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
  [298] = 298,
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
  [310] = 199,
  [311] = 43,
  [312] = 312,
  [313] = 313,
  [314] = 314,
  [315] = 315,
  [316] = 316,
  [317] = 317,
  [318] = 318,
  [319] = 319,
  [320] = 320,
  [321] = 321,
  [322] = 322,
  [323] = 323,
  [324] = 298,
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
  [335] = 327,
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
  [367] = 367,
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
  [399] = 399,
  [400] = 400,
  [401] = 401,
  [402] = 231,
  [403] = 234,
  [404] = 404,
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
  [444] = 444,
  [445] = 445,
  [446] = 446,
  [447] = 447,
  [448] = 448,
  [449] = 449,
  [450] = 450,
  [451] = 451,
  [452] = 452,
  [453] = 436,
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
  [468] = 450,
  [469] = 418,
  [470] = 421,
  [471] = 471,
  [472] = 472,
  [473] = 473,
  [474] = 474,
  [475] = 475,
  [476] = 462,
  [477] = 439,
  [478] = 428,
  [479] = 464,
  [480] = 480,
  [481] = 481,
  [482] = 482,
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
      if (lookahead == ',') ADVANCE(137);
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
      if (lookahead == '/') ADVANCE(12);
      if (lookahead == '0') ADVANCE(265);
      if (lookahead == ':') ADVANCE(16);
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
  [45] = {.lex_state = 119},
  [46] = {.lex_state = 1},
  [47] = {.lex_state = 1},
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
  [75] = {.lex_state = 1},
  [76] = {.lex_state = 1},
  [77] = {.lex_state = 1},
  [78] = {.lex_state = 1},
  [79] = {.lex_state = 1},
  [80] = {.lex_state = 1},
  [81] = {.lex_state = 1},
  [82] = {.lex_state = 118},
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
  [114] = {.lex_state = 1},
  [115] = {.lex_state = 1},
  [116] = {.lex_state = 1},
  [117] = {.lex_state = 1},
  [118] = {.lex_state = 1},
  [119] = {.lex_state = 1},
  [120] = {.lex_state = 1},
  [121] = {.lex_state = 1},
  [122] = {.lex_state = 1},
  [123] = {.lex_state = 0},
  [124] = {.lex_state = 1},
  [125] = {.lex_state = 1},
  [126] = {.lex_state = 1},
  [127] = {.lex_state = 1},
  [128] = {.lex_state = 1},
  [129] = {.lex_state = 0},
  [130] = {.lex_state = 0},
  [131] = {.lex_state = 1},
  [132] = {.lex_state = 0},
  [133] = {.lex_state = 1},
  [134] = {.lex_state = 6},
  [135] = {.lex_state = 5},
  [136] = {.lex_state = 5},
  [137] = {.lex_state = 5},
  [138] = {.lex_state = 6},
  [139] = {.lex_state = 7},
  [140] = {.lex_state = 5},
  [141] = {.lex_state = 5},
  [142] = {.lex_state = 5},
  [143] = {.lex_state = 5},
  [144] = {.lex_state = 5},
  [145] = {.lex_state = 5},
  [146] = {.lex_state = 5},
  [147] = {.lex_state = 5},
  [148] = {.lex_state = 7},
  [149] = {.lex_state = 5},
  [150] = {.lex_state = 5},
  [151] = {.lex_state = 5},
  [152] = {.lex_state = 5},
  [153] = {.lex_state = 5},
  [154] = {.lex_state = 5},
  [155] = {.lex_state = 5},
  [156] = {.lex_state = 5},
  [157] = {.lex_state = 5},
  [158] = {.lex_state = 0},
  [159] = {.lex_state = 7},
  [160] = {.lex_state = 0},
  [161] = {.lex_state = 0},
  [162] = {.lex_state = 2},
  [163] = {.lex_state = 2},
  [164] = {.lex_state = 2},
  [165] = {.lex_state = 7},
  [166] = {.lex_state = 7},
  [167] = {.lex_state = 2},
  [168] = {.lex_state = 0},
  [169] = {.lex_state = 0},
  [170] = {.lex_state = 2},
  [171] = {.lex_state = 0},
  [172] = {.lex_state = 2},
  [173] = {.lex_state = 0},
  [174] = {.lex_state = 2},
  [175] = {.lex_state = 7},
  [176] = {.lex_state = 7},
  [177] = {.lex_state = 2},
  [178] = {.lex_state = 7},
  [179] = {.lex_state = 2},
  [180] = {.lex_state = 0},
  [181] = {.lex_state = 2},
  [182] = {.lex_state = 7},
  [183] = {.lex_state = 0},
  [184] = {.lex_state = 0},
  [185] = {.lex_state = 7},
  [186] = {.lex_state = 7},
  [187] = {.lex_state = 7},
  [188] = {.lex_state = 7},
  [189] = {.lex_state = 0},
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
  [212] = {.lex_state = 11},
  [213] = {.lex_state = 0},
  [214] = {.lex_state = 0},
  [215] = {.lex_state = 0},
  [216] = {.lex_state = 0},
  [217] = {.lex_state = 0},
  [218] = {.lex_state = 0},
  [219] = {.lex_state = 0},
  [220] = {.lex_state = 0},
  [221] = {.lex_state = 11},
  [222] = {.lex_state = 11},
  [223] = {.lex_state = 11},
  [224] = {.lex_state = 11},
  [225] = {.lex_state = 0},
  [226] = {.lex_state = 11},
  [227] = {.lex_state = 11},
  [228] = {.lex_state = 11},
  [229] = {.lex_state = 11},
  [230] = {.lex_state = 118},
  [231] = {.lex_state = 0},
  [232] = {.lex_state = 11},
  [233] = {.lex_state = 11},
  [234] = {.lex_state = 0},
  [235] = {.lex_state = 0},
  [236] = {.lex_state = 11},
  [237] = {.lex_state = 11},
  [238] = {.lex_state = 11},
  [239] = {.lex_state = 11},
  [240] = {.lex_state = 0},
  [241] = {.lex_state = 11},
  [242] = {.lex_state = 7},
  [243] = {.lex_state = 3},
  [244] = {.lex_state = 2},
  [245] = {.lex_state = 0},
  [246] = {.lex_state = 0},
  [247] = {.lex_state = 7},
  [248] = {.lex_state = 0},
  [249] = {.lex_state = 7},
  [250] = {.lex_state = 4},
  [251] = {.lex_state = 0},
  [252] = {.lex_state = 0},
  [253] = {.lex_state = 0},
  [254] = {.lex_state = 2},
  [255] = {.lex_state = 0},
  [256] = {.lex_state = 0},
  [257] = {.lex_state = 0},
  [258] = {.lex_state = 0},
  [259] = {.lex_state = 3},
  [260] = {.lex_state = 3},
  [261] = {.lex_state = 3},
  [262] = {.lex_state = 0},
  [263] = {.lex_state = 3},
  [264] = {.lex_state = 3},
  [265] = {.lex_state = 3},
  [266] = {.lex_state = 3},
  [267] = {.lex_state = 3},
  [268] = {.lex_state = 3},
  [269] = {.lex_state = 11},
  [270] = {.lex_state = 3},
  [271] = {.lex_state = 11},
  [272] = {.lex_state = 118},
  [273] = {.lex_state = 118},
  [274] = {.lex_state = 118},
  [275] = {.lex_state = 118},
  [276] = {.lex_state = 118},
  [277] = {.lex_state = 118},
  [278] = {.lex_state = 118},
  [279] = {.lex_state = 118},
  [280] = {.lex_state = 3},
  [281] = {.lex_state = 118},
  [282] = {.lex_state = 118},
  [283] = {.lex_state = 118},
  [284] = {.lex_state = 118},
  [285] = {.lex_state = 118},
  [286] = {.lex_state = 118},
  [287] = {.lex_state = 118},
  [288] = {.lex_state = 0},
  [289] = {.lex_state = 0},
  [290] = {.lex_state = 3},
  [291] = {.lex_state = 3},
  [292] = {.lex_state = 0},
  [293] = {.lex_state = 0},
  [294] = {.lex_state = 3},
  [295] = {.lex_state = 0},
  [296] = {.lex_state = 0},
  [297] = {.lex_state = 0},
  [298] = {.lex_state = 0},
  [299] = {.lex_state = 3},
  [300] = {.lex_state = 3},
  [301] = {.lex_state = 0},
  [302] = {.lex_state = 0},
  [303] = {.lex_state = 0},
  [304] = {.lex_state = 0},
  [305] = {.lex_state = 0},
  [306] = {.lex_state = 0},
  [307] = {.lex_state = 0},
  [308] = {.lex_state = 3},
  [309] = {.lex_state = 0},
  [310] = {.lex_state = 3},
  [311] = {.lex_state = 6},
  [312] = {.lex_state = 3},
  [313] = {.lex_state = 3},
  [314] = {.lex_state = 3},
  [315] = {.lex_state = 0},
  [316] = {.lex_state = 0},
  [317] = {.lex_state = 0},
  [318] = {.lex_state = 3},
  [319] = {.lex_state = 0},
  [320] = {.lex_state = 119},
  [321] = {.lex_state = 3},
  [322] = {.lex_state = 0},
  [323] = {.lex_state = 3},
  [324] = {.lex_state = 0},
  [325] = {.lex_state = 0},
  [326] = {.lex_state = 0},
  [327] = {.lex_state = 6},
  [328] = {.lex_state = 116},
  [329] = {.lex_state = 0},
  [330] = {.lex_state = 118},
  [331] = {.lex_state = 116},
  [332] = {.lex_state = 11},
  [333] = {.lex_state = 3},
  [334] = {.lex_state = 5},
  [335] = {.lex_state = 0},
  [336] = {.lex_state = 6},
  [337] = {.lex_state = 0},
  [338] = {.lex_state = 3},
  [339] = {.lex_state = 0},
  [340] = {.lex_state = 118},
  [341] = {.lex_state = 0},
  [342] = {.lex_state = 11},
  [343] = {.lex_state = 118},
  [344] = {.lex_state = 0},
  [345] = {.lex_state = 0},
  [346] = {.lex_state = 6},
  [347] = {.lex_state = 0},
  [348] = {.lex_state = 0},
  [349] = {.lex_state = 11},
  [350] = {.lex_state = 119},
  [351] = {.lex_state = 0},
  [352] = {.lex_state = 0},
  [353] = {.lex_state = 11},
  [354] = {.lex_state = 0},
  [355] = {.lex_state = 3},
  [356] = {.lex_state = 0},
  [357] = {.lex_state = 0},
  [358] = {.lex_state = 3},
  [359] = {.lex_state = 6},
  [360] = {.lex_state = 0},
  [361] = {.lex_state = 0},
  [362] = {.lex_state = 0},
  [363] = {.lex_state = 0},
  [364] = {.lex_state = 0},
  [365] = {.lex_state = 116},
  [366] = {.lex_state = 0},
  [367] = {.lex_state = 0},
  [368] = {.lex_state = 0},
  [369] = {.lex_state = 0},
  [370] = {.lex_state = 3},
  [371] = {.lex_state = 6},
  [372] = {.lex_state = 3},
  [373] = {.lex_state = 0},
  [374] = {.lex_state = 0},
  [375] = {.lex_state = 0},
  [376] = {.lex_state = 0},
  [377] = {.lex_state = 11},
  [378] = {.lex_state = 11},
  [379] = {.lex_state = 0},
  [380] = {.lex_state = 3},
  [381] = {.lex_state = 0},
  [382] = {.lex_state = 0},
  [383] = {.lex_state = 6},
  [384] = {.lex_state = 0},
  [385] = {.lex_state = 0},
  [386] = {.lex_state = 0},
  [387] = {.lex_state = 0},
  [388] = {.lex_state = 0},
  [389] = {.lex_state = 0},
  [390] = {.lex_state = 0},
  [391] = {.lex_state = 14},
  [392] = {.lex_state = 15},
  [393] = {.lex_state = 116},
  [394] = {.lex_state = 0},
  [395] = {.lex_state = 119},
  [396] = {.lex_state = 3},
  [397] = {.lex_state = 6},
  [398] = {.lex_state = 0},
  [399] = {.lex_state = 0},
  [400] = {.lex_state = 0},
  [401] = {.lex_state = 0},
  [402] = {.lex_state = 3},
  [403] = {.lex_state = 3},
  [404] = {.lex_state = 0},
  [405] = {.lex_state = 0},
  [406] = {.lex_state = 0},
  [407] = {.lex_state = 0},
  [408] = {.lex_state = 0},
  [409] = {.lex_state = 3},
  [410] = {.lex_state = 0},
  [411] = {.lex_state = 6},
  [412] = {.lex_state = 0},
  [413] = {.lex_state = 3},
  [414] = {.lex_state = 6},
  [415] = {.lex_state = 0},
  [416] = {.lex_state = 3},
  [417] = {.lex_state = 0},
  [418] = {.lex_state = 3},
  [419] = {.lex_state = 3},
  [420] = {.lex_state = 0},
  [421] = {.lex_state = 0},
  [422] = {.lex_state = 0},
  [423] = {.lex_state = 118},
  [424] = {.lex_state = 0},
  [425] = {.lex_state = 6},
  [426] = {.lex_state = 3},
  [427] = {.lex_state = 3},
  [428] = {.lex_state = 0},
  [429] = {.lex_state = 3},
  [430] = {.lex_state = 6},
  [431] = {.lex_state = 3},
  [432] = {.lex_state = 2},
  [433] = {.lex_state = 1},
  [434] = {.lex_state = 118},
  [435] = {.lex_state = 3},
  [436] = {.lex_state = 3},
  [437] = {.lex_state = 118},
  [438] = {.lex_state = 0},
  [439] = {.lex_state = 0},
  [440] = {.lex_state = 0},
  [441] = {.lex_state = 3},
  [442] = {.lex_state = 6},
  [443] = {.lex_state = 0},
  [444] = {.lex_state = 3},
  [445] = {.lex_state = 0},
  [446] = {.lex_state = 1},
  [447] = {.lex_state = 1},
  [448] = {.lex_state = 1},
  [449] = {.lex_state = 2},
  [450] = {.lex_state = 0},
  [451] = {.lex_state = 0},
  [452] = {.lex_state = 0},
  [453] = {.lex_state = 3},
  [454] = {.lex_state = 1},
  [455] = {.lex_state = 0},
  [456] = {.lex_state = 3},
  [457] = {.lex_state = 0},
  [458] = {.lex_state = 0},
  [459] = {.lex_state = 0},
  [460] = {.lex_state = 3},
  [461] = {.lex_state = 3},
  [462] = {.lex_state = 3},
  [463] = {.lex_state = 0},
  [464] = {.lex_state = 0},
  [465] = {.lex_state = 0},
  [466] = {.lex_state = 0},
  [467] = {.lex_state = 3},
  [468] = {.lex_state = 0},
  [469] = {.lex_state = 3},
  [470] = {.lex_state = 0},
  [471] = {.lex_state = 3},
  [472] = {.lex_state = 3},
  [473] = {.lex_state = 3},
  [474] = {.lex_state = 3},
  [475] = {.lex_state = 0},
  [476] = {.lex_state = 3},
  [477] = {.lex_state = 0},
  [478] = {.lex_state = 0},
  [479] = {.lex_state = 0},
  [480] = {.lex_state = 3},
  [481] = {(TSStateId)(-1)},
  [482] = {(TSStateId)(-1)},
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
    [sym_source_file] = STATE(466),
    [sym_attribute] = STATE(234),
    [sym__item] = STATE(195),
    [sym_unit_definition] = STATE(196),
    [sym__pipeline_start] = STATE(480),
    [sym_struct_definition] = STATE(196),
    [sym_enum_definition] = STATE(196),
    [sym_impl] = STATE(196),
    [sym_use] = STATE(196),
    [sym_mod] = STATE(196),
    [sym_comptime_config] = STATE(196),
    [sym_block_comment] = STATE(1),
    [aux_sym_source_file_repeat1] = STATE(132),
    [aux_sym__item_repeat1] = STATE(158),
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
  [0] = 38,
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
      anon_sym_let,
    ACTIONS(35), 1,
      anon_sym_reg,
    ACTIONS(37), 1,
      anon_sym_set,
    ACTIONS(39), 1,
      anon_sym_decl,
    ACTIONS(43), 1,
      anon_sym_SQUOTE,
    ACTIONS(45), 1,
      anon_sym_DOLLARif,
    ACTIONS(47), 1,
      anon_sym_assert,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(2), 1,
      sym_block_comment,
    STATE(3), 1,
      aux_sym_block_repeat1,
    STATE(37), 1,
      sym_op_sub,
    STATE(71), 1,
      sym__expression,
    STATE(88), 1,
      sym__statement,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(90), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(421), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
    STATE(124), 11,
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
  [138] = 38,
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
      anon_sym_let,
    ACTIONS(35), 1,
      anon_sym_reg,
    ACTIONS(37), 1,
      anon_sym_set,
    ACTIONS(39), 1,
      anon_sym_decl,
    ACTIONS(43), 1,
      anon_sym_SQUOTE,
    ACTIONS(45), 1,
      anon_sym_DOLLARif,
    ACTIONS(47), 1,
      anon_sym_assert,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(3), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(46), 1,
      aux_sym_block_repeat1,
    STATE(70), 1,
      sym__expression,
    STATE(88), 1,
      sym__statement,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(90), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(421), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
    STATE(124), 11,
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
  [276] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(71), 1,
      anon_sym_RPAREN,
    STATE(4), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(61), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [378] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(73), 1,
      anon_sym_RPAREN,
    STATE(5), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(62), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [480] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(75), 1,
      anon_sym_RPAREN,
    STATE(6), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(61), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [582] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(77), 1,
      anon_sym_RBRACK,
    STATE(7), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(61), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [684] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(79), 1,
      anon_sym_RBRACK,
    STATE(8), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(60), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [786] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(81), 1,
      anon_sym_RPAREN,
    STATE(9), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(64), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [888] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(83), 1,
      anon_sym_RPAREN,
    STATE(10), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(59), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [990] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(85), 1,
      anon_sym_RPAREN,
    STATE(11), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(64), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1092] = 28,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(87), 1,
      anon_sym_RBRACK,
    STATE(12), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(61), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1194] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(13), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(64), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1293] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(14), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(77), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1392] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(15), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(75), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1491] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(16), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(48), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1590] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(17), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(58), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1689] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(18), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(57), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1788] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(19), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(56), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1887] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(20), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(74), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [1986] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(21), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(81), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2085] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(22), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(52), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2184] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(23), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(49), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2283] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(24), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(80), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2382] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(25), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(50), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2481] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(26), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(55), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2580] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(27), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(54), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2679] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(28), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(47), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2778] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(29), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(73), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2877] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(30), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(69), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [2976] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(31), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(68), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3075] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(32), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(84), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3174] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(33), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(67), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3273] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(34), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(72), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3372] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(35), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(79), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3471] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(36), 1,
      sym_block_comment,
    STATE(37), 1,
      sym_op_sub,
    STATE(61), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3570] = 26,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(51), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(37), 2,
      sym_op_sub,
      sym_block_comment,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3667] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(37), 1,
      sym_op_sub,
    STATE(38), 1,
      sym_block_comment,
    STATE(83), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3766] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(37), 1,
      sym_op_sub,
    STATE(39), 1,
      sym_block_comment,
    STATE(78), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3865] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(37), 1,
      sym_op_sub,
    STATE(40), 1,
      sym_block_comment,
    STATE(65), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [3964] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(37), 1,
      sym_op_sub,
    STATE(41), 1,
      sym_block_comment,
    STATE(53), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [4063] = 27,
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
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(51), 1,
      anon_sym_if,
    ACTIONS(53), 1,
      anon_sym_match,
    ACTIONS(55), 1,
      anon_sym_inst,
    ACTIONS(57), 1,
      anon_sym_stage,
    ACTIONS(61), 1,
      sym_self,
    ACTIONS(63), 1,
      sym_identifier,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(37), 1,
      sym_op_sub,
    STATE(42), 1,
      sym_block_comment,
    STATE(66), 1,
      sym__expression,
    STATE(117), 1,
      sym__simple_base_expression,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(293), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
    ACTIONS(41), 2,
      anon_sym_STAR,
      anon_sym_BANG,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(131), 3,
      sym_block,
      sym_field_access,
      sym_method_call,
    STATE(133), 3,
      sym_binary_expression,
      sym_unary_expression,
      sym__base_expression,
    STATE(124), 11,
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
  [4162] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(43), 1,
      sym_block_comment,
    ACTIONS(91), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(89), 34,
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
  [4215] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(44), 1,
      sym_block_comment,
    ACTIONS(95), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(93), 31,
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
  [4265] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(45), 1,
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
  [4315] = 15,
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
    STATE(88), 1,
      sym__statement,
    STATE(46), 2,
      sym_block_comment,
      aux_sym_block_repeat1,
    STATE(90), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(421), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
    ACTIONS(101), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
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
  [4384] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(128), 1,
      anon_sym_EQ,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(47), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(126), 7,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_BQUOTE,
  [4473] = 22,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(48), 1,
      sym_block_comment,
    ACTIONS(128), 2,
      anon_sym_EQ,
      sym_op_bitwise_or,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(126), 10,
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
  [4554] = 21,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(49), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(128), 3,
      anon_sym_EQ,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(126), 10,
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
  [4633] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(130), 1,
      anon_sym_STAR,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(50), 1,
      sym_block_comment,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(128), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(126), 17,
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
  [4698] = 13,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(51), 1,
      sym_block_comment,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(156), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(154), 18,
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
  [4761] = 13,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(52), 1,
      sym_block_comment,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(128), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(126), 18,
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
  [4824] = 17,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(53), 1,
      sym_block_comment,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(128), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(126), 13,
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
  [4895] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(54), 1,
      sym_block_comment,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(128), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(126), 15,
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
  [4964] = 18,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(55), 1,
      sym_block_comment,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(128), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(126), 12,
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
  [5037] = 25,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(128), 1,
      anon_sym_EQ,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(56), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(126), 8,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5124] = 24,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(128), 1,
      anon_sym_EQ,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(57), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(126), 9,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5209] = 23,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(58), 1,
      sym_block_comment,
    ACTIONS(128), 2,
      anon_sym_EQ,
      sym_op_bitwise_or,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(126), 9,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      sym_op_logical_and,
      sym_op_logical_or,
      anon_sym_BQUOTE,
  [5292] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(158), 1,
      anon_sym_RPAREN,
    ACTIONS(160), 1,
      anon_sym_COMMA,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(59), 1,
      sym_block_comment,
    STATE(351), 1,
      aux_sym__positional_argument_list_repeat1,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [5381] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(164), 1,
      anon_sym_RBRACK,
    ACTIONS(166), 1,
      anon_sym_COMMA,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(60), 1,
      sym_block_comment,
    STATE(369), 1,
      aux_sym_array_literal_repeat1,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [5470] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(61), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(168), 3,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [5555] = 28,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(170), 1,
      anon_sym_RPAREN,
    ACTIONS(172), 1,
      anon_sym_COMMA,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(62), 1,
      sym_block_comment,
    STATE(356), 1,
      aux_sym_array_literal_repeat1,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [5644] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(176), 1,
      anon_sym_LPAREN,
    ACTIONS(180), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(63), 1,
      sym_block_comment,
    STATE(127), 1,
      sym_argument_list,
    STATE(116), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
    ACTIONS(178), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(174), 18,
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
  [5694] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(64), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    ACTIONS(182), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [5778] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(184), 1,
      anon_sym_RPAREN,
    ACTIONS(186), 1,
      anon_sym_COMMA,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(65), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [5864] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(188), 1,
      anon_sym_RBRACE,
    ACTIONS(190), 1,
      anon_sym_COMMA,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(66), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [5950] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(67), 1,
      sym_block_comment,
    STATE(422), 1,
      sym_block,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6036] = 27,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(192), 1,
      anon_sym_LBRACE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(68), 1,
      sym_block_comment,
    STATE(112), 1,
      sym_match_block,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6122] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(69), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    ACTIONS(194), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6206] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(196), 1,
      anon_sym_RBRACE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(70), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6289] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(198), 1,
      anon_sym_RBRACE,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(71), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6372] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(200), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(72), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6455] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(202), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(73), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6538] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(204), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(74), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6621] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(206), 1,
      anon_sym_COMMA,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(75), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6704] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(214), 1,
      anon_sym_COLON_COLON,
    STATE(76), 1,
      sym_block_comment,
    ACTIONS(210), 2,
      anon_sym_LPAREN,
      anon_sym_DOLLAR_LPAREN,
    ACTIONS(212), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(208), 19,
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
  [6749] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(216), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(77), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6832] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(218), 1,
      anon_sym_EQ,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(78), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6915] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(220), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(79), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [6998] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(222), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(80), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [7081] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(224), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(81), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [7164] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(82), 1,
      sym_block_comment,
    ACTIONS(228), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(226), 22,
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
  [7205] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(230), 1,
      anon_sym_SEMI,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(83), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [7288] = 26,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(49), 1,
      anon_sym_DASH,
    ACTIONS(130), 1,
      anon_sym_STAR,
    ACTIONS(132), 1,
      anon_sym_PLUS,
    ACTIONS(134), 1,
      sym_op_equals,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_AMP,
    ACTIONS(146), 1,
      sym_op_bitwise_xor,
    ACTIONS(148), 1,
      sym_op_bitwise_or,
    ACTIONS(150), 1,
      sym_op_logical_and,
    ACTIONS(152), 1,
      sym_op_logical_or,
    ACTIONS(162), 1,
      anon_sym_BQUOTE,
    ACTIONS(232), 1,
      anon_sym_RPAREN,
    STATE(22), 1,
      sym_op_mul,
    STATE(23), 1,
      sym_op_bitwise_and,
    STATE(25), 1,
      sym__op_add_like,
    STATE(26), 1,
      sym__op_relational,
    STATE(27), 1,
      sym__op_shifty,
    STATE(28), 1,
      sym_op_custom_infix,
    STATE(84), 1,
      sym_block_comment,
    ACTIONS(140), 2,
      sym_op_le,
      sym_op_ge,
    ACTIONS(142), 2,
      sym_op_lshift,
      sym_op_rshift,
    STATE(163), 2,
      sym_op_add,
      sym_op_sub,
    STATE(177), 2,
      sym_op_lt,
      sym_op_gt,
  [7371] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(238), 1,
      anon_sym_DOLLARelse,
    STATE(85), 1,
      sym_block_comment,
    STATE(92), 1,
      sym_comptime_else,
    ACTIONS(234), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(236), 14,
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
  [7416] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(238), 1,
      anon_sym_DOLLARelse,
    STATE(86), 1,
      sym_block_comment,
    STATE(87), 1,
      sym_comptime_else,
    ACTIONS(240), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(242), 14,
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
  [7461] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(87), 1,
      sym_block_comment,
    ACTIONS(234), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(236), 14,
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
  [7500] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(88), 1,
      sym_block_comment,
    ACTIONS(244), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(246), 14,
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
  [7539] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(89), 1,
      sym_block_comment,
    ACTIONS(248), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(250), 14,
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
  [7578] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(90), 1,
      sym_block_comment,
    ACTIONS(252), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(254), 14,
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
  [7617] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(91), 1,
      sym_block_comment,
    ACTIONS(256), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(258), 14,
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
  [7656] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(92), 1,
      sym_block_comment,
    ACTIONS(260), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(262), 14,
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
  [7695] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(93), 1,
      sym_block_comment,
    ACTIONS(264), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(266), 14,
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
  [7734] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(94), 1,
      sym_block_comment,
    ACTIONS(268), 11,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(270), 14,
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
  [7773] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(95), 1,
      sym_block_comment,
    ACTIONS(274), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(272), 19,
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
  [7811] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(96), 1,
      sym_block_comment,
    ACTIONS(278), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(276), 19,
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
  [7849] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(97), 1,
      sym_block_comment,
    ACTIONS(282), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(280), 19,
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
  [7887] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(98), 1,
      sym_block_comment,
    ACTIONS(286), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(284), 19,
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
  [7925] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(99), 1,
      sym_block_comment,
    ACTIONS(290), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(288), 19,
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
  [7963] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(100), 1,
      sym_block_comment,
    ACTIONS(294), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(292), 19,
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
  [8001] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(101), 1,
      sym_block_comment,
    ACTIONS(298), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(296), 19,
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
  [8039] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(102), 1,
      sym_block_comment,
    ACTIONS(302), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(300), 19,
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
  [8077] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(103), 1,
      sym_block_comment,
    ACTIONS(306), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(304), 19,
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
  [8115] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(104), 1,
      sym_block_comment,
    ACTIONS(310), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(308), 19,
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
  [8153] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(105), 1,
      sym_block_comment,
    ACTIONS(314), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(312), 19,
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
  [8191] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(106), 1,
      sym_block_comment,
    ACTIONS(318), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(316), 19,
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
  [8229] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(107), 1,
      sym_block_comment,
    ACTIONS(322), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(320), 19,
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
  [8267] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(108), 1,
      sym_block_comment,
    ACTIONS(326), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(324), 19,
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
  [8305] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(109), 1,
      sym_block_comment,
    ACTIONS(330), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(328), 19,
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
  [8343] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(110), 1,
      sym_block_comment,
    ACTIONS(334), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(332), 19,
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
  [8381] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(111), 1,
      sym_block_comment,
    ACTIONS(338), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(336), 19,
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
  [8419] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(112), 1,
      sym_block_comment,
    ACTIONS(342), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(340), 19,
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
  [8457] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(113), 1,
      sym_block_comment,
    ACTIONS(346), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(344), 19,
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
  [8495] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(114), 1,
      sym_block_comment,
    ACTIONS(350), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(348), 19,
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
  [8533] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(115), 1,
      sym_block_comment,
    ACTIONS(354), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(352), 19,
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
  [8571] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(116), 1,
      sym_block_comment,
    ACTIONS(358), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(356), 19,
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
  [8609] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(364), 1,
      anon_sym_DOT,
    STATE(117), 1,
      sym_block_comment,
    ACTIONS(362), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(360), 18,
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
  [8649] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(118), 1,
      sym_block_comment,
    ACTIONS(368), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(366), 19,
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
  [8687] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(119), 1,
      sym_block_comment,
    ACTIONS(372), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(370), 19,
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
  [8725] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(120), 1,
      sym_block_comment,
    ACTIONS(376), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(374), 19,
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
  [8763] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(121), 1,
      sym_block_comment,
    ACTIONS(380), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(378), 19,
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
  [8801] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(122), 1,
      sym_block_comment,
    ACTIONS(384), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(382), 19,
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
  [8839] = 18,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(388), 1,
      anon_sym_POUND,
    ACTIONS(394), 1,
      anon_sym_pipeline,
    ACTIONS(397), 1,
      anon_sym_struct,
    ACTIONS(400), 1,
      anon_sym_enum,
    ACTIONS(403), 1,
      anon_sym_impl,
    ACTIONS(406), 1,
      anon_sym_use,
    ACTIONS(409), 1,
      anon_sym_mod,
    ACTIONS(412), 1,
      anon_sym_DOLLARconfig,
    STATE(158), 1,
      aux_sym__item_repeat1,
    STATE(195), 1,
      sym__item,
    STATE(234), 1,
      sym_attribute,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(386), 2,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
    ACTIONS(391), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(123), 2,
      sym_block_comment,
      aux_sym_source_file_repeat1,
    STATE(196), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [8903] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(124), 1,
      sym_block_comment,
    ACTIONS(212), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(208), 19,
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
  [8941] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(125), 1,
      sym_block_comment,
    ACTIONS(417), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(415), 19,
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
  [8979] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(126), 1,
      sym_block_comment,
    ACTIONS(421), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(419), 19,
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
  [9017] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(127), 1,
      sym_block_comment,
    ACTIONS(425), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(423), 18,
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
  [9054] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(128), 1,
      sym_block_comment,
    ACTIONS(429), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(427), 18,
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
  [9091] = 19,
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
      anon_sym_RBRACE,
    STATE(129), 1,
      sym_block_comment,
    STATE(130), 1,
      aux_sym_source_file_repeat1,
    STATE(158), 1,
      aux_sym__item_repeat1,
    STATE(195), 1,
      sym__item,
    STATE(234), 1,
      sym_attribute,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(196), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [9156] = 19,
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
    STATE(123), 1,
      aux_sym_source_file_repeat1,
    STATE(130), 1,
      sym_block_comment,
    STATE(158), 1,
      aux_sym__item_repeat1,
    STATE(195), 1,
      sym__item,
    STATE(234), 1,
      sym_attribute,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(196), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [9221] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(131), 1,
      sym_block_comment,
    ACTIONS(362), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(360), 18,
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
  [9258] = 19,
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
    ACTIONS(435), 1,
      ts_builtin_sym_end,
    STATE(123), 1,
      aux_sym_source_file_repeat1,
    STATE(132), 1,
      sym_block_comment,
    STATE(158), 1,
      aux_sym__item_repeat1,
    STATE(195), 1,
      sym__item,
    STATE(234), 1,
      sym_attribute,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(196), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [9323] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(133), 1,
      sym_block_comment,
    ACTIONS(439), 5,
      anon_sym_EQ,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_AMP,
      sym_op_bitwise_or,
    ACTIONS(437), 18,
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
  [9360] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(445), 1,
      anon_sym_AMP,
    ACTIONS(447), 1,
      anon_sym_mut,
    ACTIONS(449), 1,
      anon_sym_TILDE,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    STATE(134), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(237), 1,
      sym_type,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9417] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(459), 1,
      anon_sym_RPAREN,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(135), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(334), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9474] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(445), 1,
      anon_sym_AMP,
    ACTIONS(449), 1,
      anon_sym_TILDE,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    ACTIONS(465), 1,
      anon_sym_GT,
    STATE(136), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(334), 1,
      sym_type,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9531] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    ACTIONS(467), 1,
      anon_sym_RPAREN,
    STATE(137), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(381), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9588] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    ACTIONS(469), 1,
      anon_sym_mut,
    STATE(138), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(237), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9645] = 18,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(473), 1,
      anon_sym_RBRACE,
    ACTIONS(475), 1,
      sym_identifier,
    STATE(139), 1,
      sym_block_comment,
    STATE(148), 1,
      aux_sym_match_block_repeat1,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(247), 1,
      sym_match_arm,
    STATE(432), 1,
      sym__pattern,
    STATE(438), 1,
      sym_last_match_arm,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [9706] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    ACTIONS(477), 1,
      anon_sym_RPAREN,
    STATE(140), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(334), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9763] = 16,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(445), 1,
      anon_sym_AMP,
    ACTIONS(449), 1,
      anon_sym_TILDE,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    ACTIONS(479), 1,
      anon_sym_GT,
    STATE(141), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(334), 1,
      sym_type,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9820] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(142), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(374), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9874] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(143), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(233), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9928] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(144), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(447), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [9982] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(445), 1,
      anon_sym_AMP,
    ACTIONS(449), 1,
      anon_sym_TILDE,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    STATE(145), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(239), 1,
      sym_type,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10036] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(445), 1,
      anon_sym_AMP,
    ACTIONS(449), 1,
      anon_sym_TILDE,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    STATE(146), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(233), 1,
      sym_type,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10090] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(147), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(350), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10144] = 17,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    STATE(148), 1,
      sym_block_comment,
    STATE(159), 1,
      aux_sym_match_block_repeat1,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(247), 1,
      sym_match_arm,
    STATE(432), 1,
      sym__pattern,
    STATE(452), 1,
      sym_last_match_arm,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [10202] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(149), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(289), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10256] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(150), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(334), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10310] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(151), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(388), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10364] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(152), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(451), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10418] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(445), 1,
      anon_sym_AMP,
    ACTIONS(449), 1,
      anon_sym_TILDE,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    STATE(153), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(371), 1,
      sym_type,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10472] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(154), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(296), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10526] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(155), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(465), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10580] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_AMP,
    ACTIONS(463), 1,
      anon_sym_TILDE,
    STATE(156), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(239), 1,
      sym_type,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10634] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(441), 1,
      anon_sym_LBRACK,
    ACTIONS(443), 1,
      anon_sym_LPAREN,
    ACTIONS(445), 1,
      anon_sym_AMP,
    ACTIONS(449), 1,
      anon_sym_TILDE,
    ACTIONS(453), 1,
      sym_identifier,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    STATE(157), 1,
      sym_block_comment,
    STATE(212), 1,
      sym__base_type,
    STATE(334), 1,
      sym_type,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(222), 2,
      sym_builtin_type,
      sym_int_literal,
    ACTIONS(451), 3,
      anon_sym_int,
      anon_sym_bool,
      anon_sym_clock,
    STATE(232), 5,
      sym_tuple_type,
      sym_array_type,
      sym_mut_wire,
      sym_wire,
      sym_inverted_port,
  [10688] = 16,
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
    STATE(158), 1,
      sym_block_comment,
    STATE(199), 1,
      aux_sym__item_repeat1,
    STATE(234), 1,
      sym_attribute,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(198), 7,
      sym_unit_definition,
      sym_struct_definition,
      sym_enum_definition,
      sym_impl,
      sym_use,
      sym_mod,
      sym_comptime_config,
  [10744] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(481), 1,
      anon_sym_LPAREN,
    ACTIONS(487), 1,
      sym_identifier,
    ACTIONS(490), 1,
      anon_sym_COLON_COLON,
    ACTIONS(493), 1,
      aux_sym_int_literal_token1,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(247), 1,
      sym_match_arm,
    STATE(449), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(484), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(496), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(159), 2,
      sym_block_comment,
      aux_sym_match_block_repeat1,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [10797] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(499), 1,
      anon_sym_RBRACE,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    STATE(160), 1,
      sym_block_comment,
    STATE(173), 1,
      aux_sym_block_repeat1,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [10849] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    ACTIONS(515), 1,
      anon_sym_RBRACE,
    STATE(160), 1,
      aux_sym_block_repeat1,
    STATE(161), 1,
      sym_block_comment,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [10901] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(162), 1,
      sym_block_comment,
    ACTIONS(517), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(519), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [10933] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(163), 1,
      sym_block_comment,
    ACTIONS(521), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(523), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [10965] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(164), 1,
      sym_block_comment,
    ACTIONS(525), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(527), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [10997] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    ACTIONS(529), 1,
      anon_sym_RPAREN,
    STATE(165), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(390), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11049] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    ACTIONS(531), 1,
      anon_sym_RPAREN,
    STATE(166), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(390), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11101] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(167), 1,
      sym_block_comment,
    ACTIONS(533), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(535), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11133] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    ACTIONS(537), 1,
      anon_sym_RBRACE,
    STATE(168), 1,
      sym_block_comment,
    STATE(183), 1,
      aux_sym_block_repeat1,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11185] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    ACTIONS(539), 1,
      anon_sym_RBRACE,
    STATE(169), 1,
      sym_block_comment,
    STATE(173), 1,
      aux_sym_block_repeat1,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11237] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(170), 1,
      sym_block_comment,
    ACTIONS(541), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(543), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11269] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    ACTIONS(545), 1,
      anon_sym_RBRACE,
    STATE(169), 1,
      aux_sym_block_repeat1,
    STATE(171), 1,
      sym_block_comment,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11321] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(172), 1,
      sym_block_comment,
    ACTIONS(547), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(549), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11353] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(101), 1,
      anon_sym_RBRACE,
    ACTIONS(551), 1,
      anon_sym_let,
    ACTIONS(554), 1,
      anon_sym_reg,
    ACTIONS(557), 1,
      anon_sym_set,
    ACTIONS(560), 1,
      anon_sym_decl,
    ACTIONS(563), 1,
      anon_sym_SQUOTE,
    ACTIONS(566), 1,
      anon_sym_DOLLARif,
    ACTIONS(569), 1,
      anon_sym_assert,
    STATE(251), 1,
      sym__statement,
    STATE(173), 2,
      sym_block_comment,
      aux_sym_block_repeat1,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11403] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(174), 1,
      sym_block_comment,
    ACTIONS(572), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(574), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11435] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    ACTIONS(576), 1,
      anon_sym_RPAREN,
    STATE(175), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(339), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11487] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    ACTIONS(578), 1,
      anon_sym_RPAREN,
    STATE(176), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(367), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11539] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(177), 1,
      sym_block_comment,
    ACTIONS(580), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(582), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11571] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    ACTIONS(584), 1,
      anon_sym_RPAREN,
    STATE(178), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(390), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11623] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(179), 1,
      sym_block_comment,
    ACTIONS(586), 9,
      anon_sym_LBRACK,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(588), 9,
      anon_sym_if,
      anon_sym_match,
      anon_sym_inst,
      anon_sym_stage,
      anon_sym_true,
      anon_sym_false,
      sym_self,
      sym_identifier,
      aux_sym_int_literal_token1,
  [11655] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    ACTIONS(590), 1,
      anon_sym_RBRACE,
    STATE(173), 1,
      aux_sym_block_repeat1,
    STATE(180), 1,
      sym_block_comment,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11707] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(181), 1,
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
  [11739] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    ACTIONS(596), 1,
      anon_sym_RPAREN,
    STATE(182), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(390), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11791] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    ACTIONS(598), 1,
      anon_sym_RBRACE,
    STATE(173), 1,
      aux_sym_block_repeat1,
    STATE(183), 1,
      sym_block_comment,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11843] = 15,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(501), 1,
      anon_sym_let,
    ACTIONS(503), 1,
      anon_sym_reg,
    ACTIONS(505), 1,
      anon_sym_set,
    ACTIONS(507), 1,
      anon_sym_decl,
    ACTIONS(509), 1,
      anon_sym_SQUOTE,
    ACTIONS(511), 1,
      anon_sym_DOLLARif,
    ACTIONS(513), 1,
      anon_sym_assert,
    ACTIONS(600), 1,
      anon_sym_RBRACE,
    STATE(180), 1,
      aux_sym_block_repeat1,
    STATE(184), 1,
      sym_block_comment,
    STATE(251), 1,
      sym__statement,
    STATE(253), 2,
      sym_pipeline_stage_name,
      sym_comptime_if,
    STATE(470), 6,
      sym_let_binding,
      sym_reg_statement,
      sym_set_statement,
      sym_decl_statement,
      sym_pipeline_reg_marker,
      sym_assert_statement,
  [11895] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    STATE(185), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(395), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11944] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    STATE(186), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(320), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [11993] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    STATE(187), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(390), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [12042] = 14,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    ACTIONS(471), 1,
      anon_sym_LPAREN,
    ACTIONS(475), 1,
      sym_identifier,
    STATE(188), 1,
      sym_block_comment,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(230), 1,
      sym__scoped_or_raw_ident,
    STATE(399), 1,
      sym__pattern,
    STATE(459), 1,
      sym__path,
    ACTIONS(59), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    STATE(281), 5,
      sym_bool_literal,
      sym_tuple_pattern,
      sym_named_unpack,
      sym_positional_unpack,
      sym_int_literal,
  [12091] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(189), 1,
      sym_block_comment,
    ACTIONS(602), 13,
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
  [12116] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(190), 1,
      sym_block_comment,
    ACTIONS(604), 13,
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
  [12141] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(191), 1,
      sym_block_comment,
    ACTIONS(606), 13,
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
  [12166] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(192), 1,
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
  [12191] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(193), 1,
      sym_block_comment,
    ACTIONS(610), 12,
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
  [12215] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(194), 1,
      sym_block_comment,
    ACTIONS(612), 12,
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
  [12239] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(195), 1,
      sym_block_comment,
    ACTIONS(614), 12,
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
  [12263] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(196), 1,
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
  [12287] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(197), 1,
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
  [12311] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(198), 1,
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
  [12335] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(622), 1,
      anon_sym_POUND,
    STATE(234), 1,
      sym_attribute,
    STATE(199), 2,
      sym_block_comment,
      aux_sym__item_repeat1,
    ACTIONS(625), 9,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_struct,
      anon_sym_enum,
      anon_sym_impl,
      anon_sym_use,
      anon_sym_mod,
      anon_sym_DOLLARconfig,
  [12363] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(200), 1,
      sym_block_comment,
    ACTIONS(627), 12,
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
  [12387] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(201), 1,
      sym_block_comment,
    ACTIONS(629), 12,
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
  [12411] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(202), 1,
      sym_block_comment,
    ACTIONS(631), 12,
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
  [12435] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(203), 1,
      sym_block_comment,
    ACTIONS(633), 12,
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
  [12459] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(204), 1,
      sym_block_comment,
    ACTIONS(635), 12,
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
  [12483] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(205), 1,
      sym_block_comment,
    ACTIONS(637), 12,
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
  [12507] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(206), 1,
      sym_block_comment,
    ACTIONS(639), 12,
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
  [12531] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(207), 1,
      sym_block_comment,
    ACTIONS(641), 12,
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
  [12555] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(208), 1,
      sym_block_comment,
    ACTIONS(643), 12,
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
  [12579] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(209), 1,
      sym_block_comment,
    ACTIONS(645), 12,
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
  [12603] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(210), 1,
      sym_block_comment,
    ACTIONS(647), 12,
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
  [12627] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(211), 1,
      sym_block_comment,
    ACTIONS(649), 12,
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
  [12651] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(653), 1,
      anon_sym_LT,
    STATE(212), 1,
      sym_block_comment,
    STATE(223), 1,
      sym__generic_list,
    ACTIONS(651), 10,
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
  [12679] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(213), 1,
      sym_block_comment,
    ACTIONS(655), 12,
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
  [12703] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(214), 1,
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
  [12727] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(215), 1,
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
  [12751] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(216), 1,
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
  [12775] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(217), 1,
      sym_block_comment,
    ACTIONS(663), 12,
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
  [12799] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(218), 1,
      sym_block_comment,
    ACTIONS(665), 12,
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
  [12823] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(219), 1,
      sym_block_comment,
    ACTIONS(669), 2,
      anon_sym_EQ,
      anon_sym_COLON,
    ACTIONS(667), 9,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_reset,
      anon_sym_EQ_GT,
      anon_sym_DOLLAR_LPAREN,
      anon_sym_COLON_COLON,
  [12848] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(220), 1,
      sym_block_comment,
    ACTIONS(673), 2,
      anon_sym_EQ,
      anon_sym_COLON,
    ACTIONS(671), 9,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_SEMI,
      anon_sym_reset,
      anon_sym_EQ_GT,
      anon_sym_DOLLAR_LPAREN,
      anon_sym_COLON_COLON,
  [12873] = 4,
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
  [12896] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(222), 1,
      sym_block_comment,
    ACTIONS(677), 11,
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
  [12919] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(223), 1,
      sym_block_comment,
    ACTIONS(679), 10,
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
  [12941] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(224), 1,
      sym_block_comment,
    ACTIONS(681), 10,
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
  [12963] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(214), 1,
      anon_sym_COLON_COLON,
    STATE(225), 1,
      sym_block_comment,
    ACTIONS(683), 2,
      anon_sym_EQ,
      anon_sym_COLON,
    ACTIONS(210), 7,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_reset,
      anon_sym_EQ_GT,
      anon_sym_DOLLAR_LPAREN,
  [12989] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(226), 1,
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
  [13011] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(227), 1,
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
  [13033] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(228), 1,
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
  [13055] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(229), 1,
      sym_block_comment,
    ACTIONS(691), 10,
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
  [13077] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(693), 1,
      anon_sym_LPAREN,
    ACTIONS(697), 1,
      anon_sym_EQ,
    ACTIONS(699), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(230), 1,
      sym_block_comment,
    STATE(283), 1,
      sym__named_pattern_list,
    STATE(285), 1,
      sym__positional_pattern_list,
    ACTIONS(695), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [13109] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(231), 1,
      sym_block_comment,
    ACTIONS(701), 10,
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
  [13131] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(232), 1,
      sym_block_comment,
    ACTIONS(651), 10,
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
  [13153] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(233), 1,
      sym_block_comment,
    ACTIONS(703), 10,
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
  [13175] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(234), 1,
      sym_block_comment,
    ACTIONS(705), 10,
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
  [13197] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(707), 1,
      anon_sym_DOLLARelse,
    STATE(235), 1,
      sym_block_comment,
    STATE(252), 1,
      sym_comptime_else,
    ACTIONS(240), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13223] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(236), 1,
      sym_block_comment,
    ACTIONS(709), 10,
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
  [13245] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(237), 1,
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
  [13267] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(238), 1,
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
  [13289] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(239), 1,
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
  [13311] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(707), 1,
      anon_sym_DOLLARelse,
    STATE(240), 1,
      sym_block_comment,
    STATE(248), 1,
      sym_comptime_else,
    ACTIONS(234), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13337] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(241), 1,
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
  [13359] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(721), 1,
      anon_sym_RBRACE,
    STATE(242), 1,
      sym_block_comment,
    ACTIONS(719), 4,
      anon_sym_LPAREN,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(723), 4,
      anon_sym_true,
      anon_sym_false,
      sym_identifier,
      aux_sym_int_literal_token1,
  [13384] = 11,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(727), 1,
      anon_sym_RPAREN,
    ACTIONS(729), 1,
      anon_sym_COMMA,
    ACTIONS(731), 1,
      sym_identifier,
    STATE(243), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(354), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [13418] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    STATE(244), 1,
      sym_block_comment,
    STATE(298), 1,
      sym__comptime_operator,
    STATE(361), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(733), 3,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
  [13446] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(245), 1,
      sym_block_comment,
    ACTIONS(264), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13466] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(246), 1,
      sym_block_comment,
    ACTIONS(248), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13486] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(247), 1,
      sym_block_comment,
    ACTIONS(735), 4,
      anon_sym_LPAREN,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(737), 4,
      anon_sym_true,
      anon_sym_false,
      sym_identifier,
      aux_sym_int_literal_token1,
  [13508] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(248), 1,
      sym_block_comment,
    ACTIONS(260), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13528] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(249), 1,
      sym_block_comment,
    ACTIONS(719), 4,
      anon_sym_LPAREN,
      anon_sym_COLON_COLON,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(723), 4,
      anon_sym_true,
      anon_sym_false,
      sym_identifier,
      aux_sym_int_literal_token1,
  [13550] = 11,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(739), 1,
      anon_sym_RPAREN,
    ACTIONS(741), 1,
      sym_self,
    ACTIONS(743), 1,
      sym_identifier,
    STATE(250), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(345), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [13584] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(251), 1,
      sym_block_comment,
    ACTIONS(244), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13604] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(252), 1,
      sym_block_comment,
    ACTIONS(234), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13624] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(253), 1,
      sym_block_comment,
    ACTIONS(252), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13644] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(136), 1,
      anon_sym_LT,
    ACTIONS(138), 1,
      anon_sym_GT,
    STATE(254), 1,
      sym_block_comment,
    STATE(324), 1,
      sym__comptime_operator,
    STATE(361), 2,
      sym_op_lt,
      sym_op_gt,
    ACTIONS(733), 3,
      sym_op_equals,
      sym_op_le,
      sym_op_ge,
  [13672] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(255), 1,
      sym_block_comment,
    ACTIONS(268), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13692] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(256), 1,
      sym_block_comment,
    ACTIONS(256), 8,
      anon_sym_RBRACE,
      anon_sym_let,
      anon_sym_reg,
      anon_sym_set,
      anon_sym_decl,
      anon_sym_SQUOTE,
      anon_sym_DOLLARif,
      anon_sym_assert,
  [13712] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(745), 1,
      anon_sym_RBRACE,
    STATE(257), 1,
      sym_block_comment,
    STATE(258), 1,
      aux_sym_impl_repeat1,
    STATE(301), 1,
      sym_unit_definition,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
  [13741] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(750), 1,
      anon_sym_pipeline,
    ACTIONS(753), 1,
      anon_sym_RBRACE,
    STATE(301), 1,
      sym_unit_definition,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(747), 2,
      anon_sym_fn,
      anon_sym_entity,
    STATE(258), 2,
      sym_block_comment,
      aux_sym_impl_repeat1,
  [13768] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(755), 1,
      anon_sym_RPAREN,
    STATE(259), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [13799] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(757), 1,
      anon_sym_RBRACE,
    STATE(260), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [13830] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    ACTIONS(761), 1,
      sym_identifier,
    STATE(261), 1,
      sym_block_comment,
    STATE(442), 1,
      sym_int_literal,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
    ACTIONS(759), 2,
      anon_sym_PLUS,
      anon_sym_DASH,
  [13857] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(13), 1,
      anon_sym_pipeline,
    ACTIONS(763), 1,
      anon_sym_RBRACE,
    STATE(257), 1,
      aux_sym_impl_repeat1,
    STATE(262), 1,
      sym_block_comment,
    STATE(301), 1,
      sym_unit_definition,
    STATE(480), 1,
      sym__pipeline_start,
    ACTIONS(11), 2,
      anon_sym_fn,
      anon_sym_entity,
  [13886] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(765), 1,
      anon_sym_RPAREN,
    STATE(263), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(387), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [13917] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(767), 1,
      anon_sym_RPAREN,
    STATE(264), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [13948] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(769), 1,
      anon_sym_RBRACE,
    STATE(265), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [13979] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(771), 1,
      anon_sym_RPAREN,
    STATE(266), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [14010] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(773), 1,
      anon_sym_RBRACE,
    STATE(267), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(347), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [14041] = 10,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(765), 1,
      anon_sym_RPAREN,
    STATE(268), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [14072] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(775), 1,
      anon_sym_DASH_GT,
    ACTIONS(777), 1,
      anon_sym___builtin__,
    STATE(205), 1,
      sym__body_or_builtin,
    STATE(269), 1,
      sym_block_comment,
    STATE(206), 2,
      sym_block,
      sym_builtin_marker,
  [14098] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(779), 1,
      anon_sym_LPAREN,
    ACTIONS(781), 1,
      sym_identifier,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(270), 1,
      sym_block_comment,
    STATE(292), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
  [14126] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(777), 1,
      anon_sym___builtin__,
    ACTIONS(783), 1,
      anon_sym_DASH_GT,
    STATE(213), 1,
      sym__body_or_builtin,
    STATE(271), 1,
      sym_block_comment,
    STATE(206), 2,
      sym_block,
      sym_builtin_marker,
  [14152] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(787), 1,
      anon_sym_EQ,
    STATE(272), 1,
      sym_block_comment,
    ACTIONS(785), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14172] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(791), 1,
      anon_sym_EQ,
    STATE(273), 1,
      sym_block_comment,
    ACTIONS(789), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14192] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(795), 1,
      anon_sym_EQ,
    STATE(274), 1,
      sym_block_comment,
    ACTIONS(793), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14212] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(799), 1,
      anon_sym_EQ,
    STATE(275), 1,
      sym_block_comment,
    ACTIONS(797), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14232] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(803), 1,
      anon_sym_EQ,
    STATE(276), 1,
      sym_block_comment,
    ACTIONS(801), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14252] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(807), 1,
      anon_sym_EQ,
    STATE(277), 1,
      sym_block_comment,
    ACTIONS(805), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14272] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(811), 1,
      anon_sym_EQ,
    STATE(278), 1,
      sym_block_comment,
    ACTIONS(809), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14292] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(815), 1,
      anon_sym_EQ,
    STATE(279), 1,
      sym_block_comment,
    ACTIONS(813), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14312] = 9,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    STATE(280), 1,
      sym_block_comment,
    STATE(291), 1,
      aux_sym__item_repeat1,
    STATE(382), 1,
      sym_typed_parameter,
    STATE(403), 1,
      sym_attribute,
    STATE(437), 1,
      sym_parameter,
  [14340] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(697), 1,
      anon_sym_EQ,
    STATE(281), 1,
      sym_block_comment,
    ACTIONS(695), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14360] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(819), 1,
      anon_sym_EQ,
    STATE(282), 1,
      sym_block_comment,
    ACTIONS(817), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14380] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(823), 1,
      anon_sym_EQ,
    STATE(283), 1,
      sym_block_comment,
    ACTIONS(821), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14400] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(827), 1,
      anon_sym_EQ,
    STATE(284), 1,
      sym_block_comment,
    ACTIONS(825), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14420] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(831), 1,
      anon_sym_EQ,
    STATE(285), 1,
      sym_block_comment,
    ACTIONS(829), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14440] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(835), 1,
      anon_sym_EQ,
    STATE(286), 1,
      sym_block_comment,
    ACTIONS(833), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14460] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(839), 1,
      anon_sym_EQ,
    STATE(287), 1,
      sym_block_comment,
    ACTIONS(837), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_reset,
      anon_sym_EQ_GT,
  [14480] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(176), 1,
      anon_sym_LPAREN,
    ACTIONS(180), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(119), 1,
      sym_argument_list,
    STATE(288), 1,
      sym_block_comment,
    STATE(116), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14503] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(777), 1,
      anon_sym___builtin__,
    STATE(203), 1,
      sym__body_or_builtin,
    STATE(289), 1,
      sym_block_comment,
    STATE(206), 2,
      sym_block,
      sym_builtin_marker,
  [14526] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(781), 1,
      sym_identifier,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(290), 1,
      sym_block_comment,
    STATE(458), 1,
      sym__scoped_or_raw_ident,
    STATE(459), 1,
      sym__path,
  [14551] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(725), 1,
      anon_sym_POUND,
    ACTIONS(731), 1,
      sym_identifier,
    STATE(291), 1,
      sym_block_comment,
    STATE(310), 1,
      aux_sym__item_repeat1,
    STATE(403), 1,
      sym_attribute,
    STATE(423), 1,
      sym_parameter,
  [14576] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(176), 1,
      anon_sym_LPAREN,
    ACTIONS(180), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(106), 1,
      sym_argument_list,
    STATE(292), 1,
      sym_block_comment,
    STATE(116), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14599] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(176), 1,
      anon_sym_LPAREN,
    ACTIONS(180), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(115), 1,
      sym_argument_list,
    STATE(293), 1,
      sym_block_comment,
    STATE(116), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14622] = 8,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(781), 1,
      sym_identifier,
    STATE(225), 1,
      sym_scoped_identifier,
    STATE(288), 1,
      sym__scoped_or_raw_ident,
    STATE(294), 1,
      sym_block_comment,
    STATE(459), 1,
      sym__path,
  [14647] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(176), 1,
      anon_sym_LPAREN,
    ACTIONS(180), 1,
      anon_sym_DOLLAR_LPAREN,
    STATE(128), 1,
      sym_argument_list,
    STATE(295), 1,
      sym_block_comment,
    STATE(116), 2,
      sym__named_argument_list,
      sym__positional_argument_list,
  [14670] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(777), 1,
      anon_sym___builtin__,
    STATE(194), 1,
      sym__body_or_builtin,
    STATE(296), 1,
      sym_block_comment,
    STATE(206), 2,
      sym_block,
      sym_builtin_marker,
  [14693] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(841), 1,
      anon_sym_COMMA,
    ACTIONS(168), 2,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
    STATE(297), 2,
      sym_block_comment,
      aux_sym_array_literal_repeat1,
  [14711] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(298), 1,
      sym_block_comment,
    STATE(439), 1,
      sym_int_literal,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [14731] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(844), 1,
      anon_sym_RPAREN,
    STATE(299), 1,
      sym_block_comment,
    STATE(340), 1,
      sym_parameter,
    STATE(341), 1,
      sym_named_pattern_param,
  [14753] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(846), 1,
      anon_sym_POUND,
    ACTIONS(848), 1,
      anon_sym_GT,
    ACTIONS(850), 1,
      sym_identifier,
    STATE(300), 1,
      sym_block_comment,
    STATE(397), 1,
      sym__generic_param,
  [14775] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(301), 1,
      sym_block_comment,
    ACTIONS(852), 4,
      anon_sym_fn,
      anon_sym_entity,
      anon_sym_pipeline,
      anon_sym_RBRACE,
  [14791] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    ACTIONS(856), 1,
      anon_sym_LT,
    STATE(207), 1,
      sym_braced_parameter_list,
    STATE(302), 1,
      sym_block_comment,
    STATE(415), 1,
      sym_generic_parameters,
  [14813] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(856), 1,
      anon_sym_LT,
    ACTIONS(858), 1,
      anon_sym_LBRACE,
    STATE(201), 1,
      sym_enum_body,
    STATE(303), 1,
      sym_block_comment,
    STATE(389), 1,
      sym_generic_parameters,
  [14835] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    ACTIONS(856), 1,
      anon_sym_LT,
    STATE(200), 1,
      sym_braced_parameter_list,
    STATE(304), 1,
      sym_block_comment,
    STATE(407), 1,
      sym_generic_parameters,
  [14857] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(305), 1,
      sym_block_comment,
    STATE(445), 1,
      sym_int_literal,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [14877] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(856), 1,
      anon_sym_LT,
    ACTIONS(860), 1,
      anon_sym_LPAREN,
    STATE(269), 1,
      sym_parameter_list,
    STATE(306), 1,
      sym_block_comment,
    STATE(406), 1,
      sym_generic_parameters,
  [14899] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(307), 1,
      sym_block_comment,
    STATE(420), 1,
      sym_int_literal,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [14919] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(862), 1,
      anon_sym_RPAREN,
    STATE(308), 1,
      sym_block_comment,
    STATE(329), 1,
      sym__named_argument,
    STATE(330), 1,
      sym_parameter,
  [14941] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(211), 1,
      sym_int_literal,
    STATE(309), 1,
      sym_block_comment,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [14961] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(625), 1,
      sym_identifier,
    ACTIONS(864), 1,
      anon_sym_POUND,
    STATE(403), 1,
      sym_attribute,
    STATE(310), 2,
      sym_block_comment,
      aux_sym__item_repeat1,
  [14981] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(311), 1,
      sym_block_comment,
    ACTIONS(89), 4,
      anon_sym_COMMA,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_RPAREN_DOT,
  [14997] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(867), 1,
      anon_sym_RPAREN,
    STATE(312), 1,
      sym_block_comment,
    STATE(330), 1,
      sym_parameter,
    STATE(394), 1,
      sym__named_argument,
  [15019] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(869), 1,
      anon_sym_RPAREN,
    STATE(313), 1,
      sym_block_comment,
    STATE(340), 1,
      sym_parameter,
    STATE(401), 1,
      sym_named_pattern_param,
  [15041] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(846), 1,
      anon_sym_POUND,
    ACTIONS(850), 1,
      sym_identifier,
    ACTIONS(871), 1,
      anon_sym_GT,
    STATE(314), 1,
      sym_block_comment,
    STATE(397), 1,
      sym__generic_param,
  [15063] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    STATE(315), 1,
      sym_block_comment,
    STATE(405), 1,
      sym_braced_parameter_list,
    ACTIONS(873), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [15083] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(877), 1,
      anon_sym_COMMA,
    ACTIONS(875), 2,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
    STATE(316), 2,
      sym_block_comment,
      aux_sym_parameter_list_repeat1,
  [15101] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(31), 1,
      anon_sym_LBRACE,
    ACTIONS(880), 1,
      anon_sym_if,
    STATE(317), 1,
      sym_block_comment,
    STATE(113), 2,
      sym_block,
      sym_if_expression,
  [15121] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(882), 1,
      anon_sym_RPAREN,
    STATE(318), 1,
      sym_block_comment,
    STATE(340), 1,
      sym_parameter,
    STATE(401), 1,
      sym_named_pattern_param,
  [15143] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(455), 1,
      aux_sym_int_literal_token1,
    STATE(319), 1,
      sym_block_comment,
    STATE(430), 1,
      sym_int_literal,
    ACTIONS(457), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15163] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(884), 1,
      anon_sym_EQ,
    ACTIONS(886), 1,
      anon_sym_COLON,
    ACTIONS(888), 1,
      anon_sym_reset,
    STATE(320), 1,
      sym_block_comment,
    STATE(446), 1,
      sym_reg_reset,
  [15185] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(65), 1,
      anon_sym_COLON_COLON,
    ACTIONS(890), 1,
      sym_identifier,
    STATE(321), 1,
      sym_block_comment,
    STATE(400), 1,
      sym_scoped_identifier,
    STATE(459), 1,
      sym__path,
  [15207] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(322), 1,
      sym_block_comment,
    STATE(424), 1,
      sym_int_literal,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15227] = 7,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    ACTIONS(892), 1,
      anon_sym_RPAREN,
    STATE(323), 1,
      sym_block_comment,
    STATE(330), 1,
      sym_parameter,
    STATE(394), 1,
      sym__named_argument,
  [15249] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(67), 1,
      aux_sym_int_literal_token1,
    STATE(324), 1,
      sym_block_comment,
    STATE(477), 1,
      sym_int_literal,
    ACTIONS(69), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15269] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(459), 1,
      anon_sym_RPAREN,
    ACTIONS(894), 1,
      anon_sym_COMMA,
    STATE(325), 1,
      sym_block_comment,
    STATE(335), 1,
      aux_sym_tuple_type_repeat1,
  [15288] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(896), 1,
      anon_sym_RPAREN,
    ACTIONS(898), 1,
      anon_sym_COMMA,
    STATE(326), 2,
      sym_block_comment,
      aux_sym__named_argument_list_repeat1,
  [15305] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(901), 1,
      anon_sym_COMMA,
    ACTIONS(904), 1,
      anon_sym_GT,
    STATE(327), 2,
      sym_block_comment,
      aux_sym_tuple_type_repeat1,
  [15322] = 6,
    ACTIONS(906), 1,
      sym_line_comment,
    ACTIONS(908), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(910), 1,
      aux_sym_block_comment_token1,
    ACTIONS(912), 1,
      anon_sym_STAR_SLASH,
    STATE(328), 1,
      sym_block_comment,
    STATE(331), 1,
      aux_sym_block_comment_repeat1,
  [15341] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(914), 1,
      anon_sym_RPAREN,
    ACTIONS(916), 1,
      anon_sym_COMMA,
    STATE(329), 1,
      sym_block_comment,
    STATE(352), 1,
      aux_sym__named_argument_list_repeat1,
  [15360] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(920), 1,
      anon_sym_COLON,
    STATE(330), 1,
      sym_block_comment,
    ACTIONS(918), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [15377] = 5,
    ACTIONS(906), 1,
      sym_line_comment,
    ACTIONS(908), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(922), 1,
      aux_sym_block_comment_token1,
    ACTIONS(925), 1,
      anon_sym_STAR_SLASH,
    STATE(331), 2,
      sym_block_comment,
      aux_sym_block_comment_repeat1,
  [15394] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(332), 1,
      sym_block_comment,
    ACTIONS(927), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [15409] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(846), 1,
      anon_sym_POUND,
    ACTIONS(850), 1,
      sym_identifier,
    STATE(333), 1,
      sym_block_comment,
    STATE(346), 1,
      sym__generic_param,
  [15428] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(334), 1,
      sym_block_comment,
    ACTIONS(904), 3,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
  [15443] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(904), 1,
      anon_sym_RPAREN,
    ACTIONS(929), 1,
      anon_sym_COMMA,
    STATE(335), 2,
      sym_block_comment,
      aux_sym_tuple_type_repeat1,
  [15460] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(479), 1,
      anon_sym_GT,
    ACTIONS(932), 1,
      anon_sym_COMMA,
    STATE(327), 1,
      aux_sym_tuple_type_repeat1,
    STATE(336), 1,
      sym_block_comment,
  [15479] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(531), 1,
      anon_sym_RPAREN,
    ACTIONS(934), 1,
      anon_sym_COMMA,
    STATE(337), 1,
      sym_block_comment,
    STATE(360), 1,
      aux_sym_tuple_pattern_repeat1,
  [15498] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(936), 1,
      anon_sym_RBRACE,
    ACTIONS(938), 1,
      sym_identifier,
    STATE(338), 1,
      sym_block_comment,
    STATE(348), 1,
      sym_enum_member,
  [15517] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(940), 1,
      anon_sym_RPAREN,
    ACTIONS(942), 1,
      anon_sym_COMMA,
    STATE(339), 1,
      sym_block_comment,
    STATE(364), 1,
      aux_sym_tuple_pattern_repeat1,
  [15536] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(946), 1,
      anon_sym_COLON,
    STATE(340), 1,
      sym_block_comment,
    ACTIONS(944), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [15553] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(948), 1,
      anon_sym_RPAREN,
    ACTIONS(950), 1,
      anon_sym_COMMA,
    STATE(341), 1,
      sym_block_comment,
    STATE(368), 1,
      aux_sym__named_pattern_list_repeat1,
  [15572] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(342), 1,
      sym_block_comment,
    ACTIONS(952), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [15587] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(343), 1,
      sym_block_comment,
    ACTIONS(954), 3,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_COLON,
  [15602] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(956), 1,
      anon_sym_COMMA,
    ACTIONS(959), 1,
      anon_sym_SEMI,
    STATE(344), 2,
      sym_block_comment,
      aux_sym_decl_statement_repeat1,
  [15619] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(727), 1,
      anon_sym_RPAREN,
    ACTIONS(961), 1,
      anon_sym_COMMA,
    STATE(345), 1,
      sym_block_comment,
    STATE(357), 1,
      aux_sym_parameter_list_repeat1,
  [15638] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(963), 1,
      anon_sym_COMMA,
    ACTIONS(965), 1,
      anon_sym_GT,
    STATE(346), 1,
      sym_block_comment,
    STATE(359), 1,
      aux_sym_generic_parameters_repeat1,
  [15657] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(967), 1,
      anon_sym_RBRACE,
    ACTIONS(969), 1,
      anon_sym_COMMA,
    STATE(347), 1,
      sym_block_comment,
    STATE(366), 1,
      aux_sym_parameter_list_repeat1,
  [15676] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(971), 1,
      anon_sym_RBRACE,
    ACTIONS(973), 1,
      anon_sym_COMMA,
    STATE(348), 1,
      sym_block_comment,
    STATE(375), 1,
      aux_sym_enum_body_repeat1,
  [15695] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(349), 1,
      sym_block_comment,
    ACTIONS(975), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [15710] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(888), 1,
      anon_sym_reset,
    ACTIONS(977), 1,
      anon_sym_EQ,
    STATE(350), 1,
      sym_block_comment,
    STATE(433), 1,
      sym_reg_reset,
  [15729] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(85), 1,
      anon_sym_RPAREN,
    ACTIONS(979), 1,
      anon_sym_COMMA,
    STATE(351), 1,
      sym_block_comment,
    STATE(385), 1,
      aux_sym__positional_argument_list_repeat1,
  [15748] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(892), 1,
      anon_sym_RPAREN,
    ACTIONS(981), 1,
      anon_sym_COMMA,
    STATE(326), 1,
      aux_sym__named_argument_list_repeat1,
    STATE(352), 1,
      sym_block_comment,
  [15767] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(353), 1,
      sym_block_comment,
    ACTIONS(983), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [15782] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(765), 1,
      anon_sym_RPAREN,
    ACTIONS(985), 1,
      anon_sym_COMMA,
    STATE(354), 1,
      sym_block_comment,
    STATE(386), 1,
      aux_sym_parameter_list_repeat1,
  [15801] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    STATE(340), 1,
      sym_parameter,
    STATE(355), 1,
      sym_block_comment,
    STATE(401), 1,
      sym_named_pattern_param,
  [15820] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(75), 1,
      anon_sym_RPAREN,
    ACTIONS(987), 1,
      anon_sym_COMMA,
    STATE(297), 1,
      aux_sym_array_literal_repeat1,
    STATE(356), 1,
      sym_block_comment,
  [15839] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(765), 1,
      anon_sym_RPAREN,
    ACTIONS(985), 1,
      anon_sym_COMMA,
    STATE(316), 1,
      aux_sym_parameter_list_repeat1,
    STATE(357), 1,
      sym_block_comment,
  [15858] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(731), 1,
      sym_identifier,
    STATE(330), 1,
      sym_parameter,
    STATE(358), 1,
      sym_block_comment,
    STATE(394), 1,
      sym__named_argument,
  [15877] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(848), 1,
      anon_sym_GT,
    ACTIONS(989), 1,
      anon_sym_COMMA,
    STATE(359), 1,
      sym_block_comment,
    STATE(383), 1,
      aux_sym_generic_parameters_repeat1,
  [15896] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(991), 1,
      anon_sym_RPAREN,
    ACTIONS(993), 1,
      anon_sym_COMMA,
    STATE(360), 2,
      sym_block_comment,
      aux_sym_tuple_pattern_repeat1,
  [15913] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(996), 1,
      aux_sym_int_literal_token1,
    STATE(361), 1,
      sym_block_comment,
    ACTIONS(998), 2,
      aux_sym_int_literal_token2,
      aux_sym_int_literal_token3,
  [15930] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1000), 1,
      anon_sym_COMMA,
    ACTIONS(1002), 1,
      anon_sym_SEMI,
    STATE(344), 1,
      aux_sym_decl_statement_repeat1,
    STATE(362), 1,
      sym_block_comment,
  [15949] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1004), 1,
      anon_sym_LPAREN,
    ACTIONS(1006), 1,
      anon_sym_SEMI,
    ACTIONS(1008), 1,
      anon_sym_STAR,
    STATE(363), 1,
      sym_block_comment,
  [15968] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(584), 1,
      anon_sym_RPAREN,
    ACTIONS(1010), 1,
      anon_sym_COMMA,
    STATE(360), 1,
      aux_sym_tuple_pattern_repeat1,
    STATE(364), 1,
      sym_block_comment,
  [15987] = 6,
    ACTIONS(906), 1,
      sym_line_comment,
    ACTIONS(908), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(910), 1,
      aux_sym_block_comment_token1,
    ACTIONS(1012), 1,
      anon_sym_STAR_SLASH,
    STATE(328), 1,
      aux_sym_block_comment_repeat1,
    STATE(365), 1,
      sym_block_comment,
  [16006] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(769), 1,
      anon_sym_RBRACE,
    ACTIONS(1014), 1,
      anon_sym_COMMA,
    STATE(316), 1,
      aux_sym_parameter_list_repeat1,
    STATE(366), 1,
      sym_block_comment,
  [16025] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1016), 1,
      anon_sym_RPAREN,
    ACTIONS(1018), 1,
      anon_sym_COMMA,
    STATE(337), 1,
      aux_sym_tuple_pattern_repeat1,
    STATE(367), 1,
      sym_block_comment,
  [16044] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(882), 1,
      anon_sym_RPAREN,
    ACTIONS(1020), 1,
      anon_sym_COMMA,
    STATE(368), 1,
      sym_block_comment,
    STATE(373), 1,
      aux_sym__named_pattern_list_repeat1,
  [16063] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(77), 1,
      anon_sym_RBRACK,
    ACTIONS(1022), 1,
      anon_sym_COMMA,
    STATE(297), 1,
      aux_sym_array_literal_repeat1,
    STATE(369), 1,
      sym_block_comment,
  [16082] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(938), 1,
      sym_identifier,
    ACTIONS(1024), 1,
      anon_sym_RBRACE,
    STATE(370), 1,
      sym_block_comment,
    STATE(410), 1,
      sym_enum_member,
  [16101] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1026), 1,
      anon_sym_COMMA,
    ACTIONS(1028), 1,
      anon_sym_GT,
    STATE(336), 1,
      aux_sym_tuple_type_repeat1,
    STATE(371), 1,
      sym_block_comment,
  [16120] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(846), 1,
      anon_sym_POUND,
    ACTIONS(850), 1,
      sym_identifier,
    STATE(372), 1,
      sym_block_comment,
    STATE(397), 1,
      sym__generic_param,
  [16139] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1030), 1,
      anon_sym_RPAREN,
    ACTIONS(1032), 1,
      anon_sym_COMMA,
    STATE(373), 2,
      sym_block_comment,
      aux_sym__named_pattern_list_repeat1,
  [16156] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(374), 1,
      sym_block_comment,
    ACTIONS(1035), 3,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16171] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1024), 1,
      anon_sym_RBRACE,
    ACTIONS(1037), 1,
      anon_sym_COMMA,
    STATE(375), 1,
      sym_block_comment,
    STATE(379), 1,
      aux_sym_enum_body_repeat1,
  [16190] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(771), 1,
      anon_sym_RPAREN,
    ACTIONS(1039), 1,
      anon_sym_COMMA,
    STATE(316), 1,
      aux_sym_parameter_list_repeat1,
    STATE(376), 1,
      sym_block_comment,
  [16209] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(377), 1,
      sym_block_comment,
    ACTIONS(1041), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [16224] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(378), 1,
      sym_block_comment,
    ACTIONS(1043), 3,
      anon_sym_DASH_GT,
      anon_sym_LBRACE,
      anon_sym___builtin__,
  [16239] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1045), 1,
      anon_sym_RBRACE,
    ACTIONS(1047), 1,
      anon_sym_COMMA,
    STATE(379), 2,
      sym_block_comment,
      aux_sym_enum_body_repeat1,
  [16256] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(938), 1,
      sym_identifier,
    ACTIONS(1050), 1,
      anon_sym_RBRACE,
    STATE(380), 1,
      sym_block_comment,
    STATE(410), 1,
      sym_enum_member,
  [16275] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1052), 1,
      anon_sym_RPAREN,
    ACTIONS(1054), 1,
      anon_sym_COMMA,
    STATE(325), 1,
      aux_sym_tuple_type_repeat1,
    STATE(381), 1,
      sym_block_comment,
  [16294] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(382), 1,
      sym_block_comment,
    ACTIONS(875), 3,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16309] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1056), 1,
      anon_sym_COMMA,
    ACTIONS(1059), 1,
      anon_sym_GT,
    STATE(383), 2,
      sym_block_comment,
      aux_sym_generic_parameters_repeat1,
  [16326] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1061), 1,
      anon_sym_COMMA,
    ACTIONS(1063), 1,
      anon_sym_SEMI,
    STATE(362), 1,
      aux_sym_decl_statement_repeat1,
    STATE(384), 1,
      sym_block_comment,
  [16345] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(182), 1,
      anon_sym_RPAREN,
    ACTIONS(1065), 1,
      anon_sym_COMMA,
    STATE(385), 2,
      sym_block_comment,
      aux_sym__positional_argument_list_repeat1,
  [16362] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(767), 1,
      anon_sym_RPAREN,
    ACTIONS(1068), 1,
      anon_sym_COMMA,
    STATE(316), 1,
      aux_sym_parameter_list_repeat1,
    STATE(386), 1,
      sym_block_comment,
  [16381] = 6,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(767), 1,
      anon_sym_RPAREN,
    ACTIONS(1068), 1,
      anon_sym_COMMA,
    STATE(376), 1,
      aux_sym_parameter_list_repeat1,
    STATE(387), 1,
      sym_block_comment,
  [16400] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(388), 1,
      sym_block_comment,
    ACTIONS(1070), 3,
      anon_sym_RPAREN,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16415] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(858), 1,
      anon_sym_LBRACE,
    STATE(208), 1,
      sym_enum_body,
    STATE(389), 1,
      sym_block_comment,
  [16431] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(390), 1,
      sym_block_comment,
    ACTIONS(991), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16445] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1072), 1,
      anon_sym_inst,
    ACTIONS(1074), 1,
      sym_identifier,
    STATE(391), 1,
      sym_block_comment,
  [16461] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1076), 1,
      anon_sym_port,
    ACTIONS(1078), 1,
      sym_identifier,
    STATE(392), 1,
      sym_block_comment,
  [16477] = 4,
    ACTIONS(906), 1,
      sym_line_comment,
    ACTIONS(908), 1,
      anon_sym_SLASH_STAR,
    STATE(393), 1,
      sym_block_comment,
    ACTIONS(1080), 2,
      aux_sym_block_comment_token1,
      anon_sym_STAR_SLASH,
  [16491] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(394), 1,
      sym_block_comment,
    ACTIONS(896), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16505] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1082), 1,
      anon_sym_EQ,
    ACTIONS(1084), 1,
      anon_sym_COLON,
    STATE(395), 1,
      sym_block_comment,
  [16521] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(938), 1,
      sym_identifier,
    STATE(396), 1,
      sym_block_comment,
    STATE(410), 1,
      sym_enum_member,
  [16537] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(397), 1,
      sym_block_comment,
    ACTIONS(1059), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [16551] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(398), 1,
      sym_block_comment,
    ACTIONS(1086), 2,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
  [16565] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(399), 1,
      sym_block_comment,
    ACTIONS(1088), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16579] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(214), 1,
      anon_sym_COLON_COLON,
    ACTIONS(1090), 1,
      anon_sym_SEMI,
    STATE(400), 1,
      sym_block_comment,
  [16595] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(401), 1,
      sym_block_comment,
    ACTIONS(1030), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [16609] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(402), 1,
      sym_block_comment,
    ACTIONS(701), 2,
      anon_sym_POUND,
      sym_identifier,
  [16623] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(403), 1,
      sym_block_comment,
    ACTIONS(705), 2,
      anon_sym_POUND,
      sym_identifier,
  [16637] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(404), 1,
      sym_block_comment,
    ACTIONS(1092), 2,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
  [16651] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(405), 1,
      sym_block_comment,
    ACTIONS(1094), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16665] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(860), 1,
      anon_sym_LPAREN,
    STATE(271), 1,
      sym_parameter_list,
    STATE(406), 1,
      sym_block_comment,
  [16681] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    STATE(207), 1,
      sym_braced_parameter_list,
    STATE(407), 1,
      sym_block_comment,
  [16697] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(408), 1,
      sym_block_comment,
    ACTIONS(959), 2,
      anon_sym_COMMA,
      anon_sym_SEMI,
  [16711] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1096), 1,
      anon_sym_SEMI,
    ACTIONS(1098), 1,
      sym_identifier,
    STATE(409), 1,
      sym_block_comment,
  [16727] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(410), 1,
      sym_block_comment,
    ACTIONS(1045), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [16741] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(411), 1,
      sym_block_comment,
    ACTIONS(1100), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [16755] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(412), 1,
      sym_block_comment,
    ACTIONS(1102), 2,
      anon_sym_LPAREN,
      anon_sym_LBRACE,
  [16769] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1002), 1,
      anon_sym_SEMI,
    ACTIONS(1098), 1,
      sym_identifier,
    STATE(413), 1,
      sym_block_comment,
  [16785] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    STATE(414), 1,
      sym_block_comment,
    ACTIONS(1104), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [16799] = 5,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(854), 1,
      anon_sym_LBRACE,
    STATE(217), 1,
      sym_braced_parameter_list,
    STATE(415), 1,
      sym_block_comment,
  [16815] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1106), 1,
      sym_identifier,
    STATE(416), 1,
      sym_block_comment,
  [16828] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1108), 1,
      anon_sym_LPAREN,
    STATE(417), 1,
      sym_block_comment,
  [16841] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1110), 1,
      sym_identifier,
    STATE(418), 1,
      sym_block_comment,
  [16854] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1112), 1,
      sym_identifier,
    STATE(419), 1,
      sym_block_comment,
  [16867] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1114), 1,
      anon_sym_SEMI,
    STATE(420), 1,
      sym_block_comment,
  [16880] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1116), 1,
      anon_sym_SEMI,
    STATE(421), 1,
      sym_block_comment,
  [16893] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1118), 1,
      anon_sym_else,
    STATE(422), 1,
      sym_block_comment,
  [16906] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1120), 1,
      anon_sym_COLON,
    STATE(423), 1,
      sym_block_comment,
  [16919] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1122), 1,
      anon_sym_RPAREN,
    STATE(424), 1,
      sym_block_comment,
  [16932] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1124), 1,
      anon_sym_RPAREN_DOT,
    STATE(425), 1,
      sym_block_comment,
  [16945] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1126), 1,
      sym_identifier,
    STATE(426), 1,
      sym_block_comment,
  [16958] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1128), 1,
      sym_identifier,
    STATE(427), 1,
      sym_block_comment,
  [16971] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1130), 1,
      anon_sym_LBRACE,
    STATE(428), 1,
      sym_block_comment,
  [16984] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1132), 1,
      sym_identifier,
    STATE(429), 1,
      sym_block_comment,
  [16997] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1134), 1,
      anon_sym_RPAREN_DOT,
    STATE(430), 1,
      sym_block_comment,
  [17010] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1136), 1,
      sym_identifier,
    STATE(431), 1,
      sym_block_comment,
  [17023] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1138), 1,
      anon_sym_EQ_GT,
    STATE(432), 1,
      sym_block_comment,
  [17036] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1140), 1,
      anon_sym_EQ,
    STATE(433), 1,
      sym_block_comment,
  [17049] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1142), 1,
      anon_sym_COLON,
    STATE(434), 1,
      sym_block_comment,
  [17062] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1144), 1,
      sym_identifier,
    STATE(435), 1,
      sym_block_comment,
  [17075] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1146), 1,
      sym_identifier,
    STATE(436), 1,
      sym_block_comment,
  [17088] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1148), 1,
      anon_sym_COLON,
    STATE(437), 1,
      sym_block_comment,
  [17101] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1150), 1,
      anon_sym_RBRACE,
    STATE(438), 1,
      sym_block_comment,
  [17114] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1152), 1,
      anon_sym_LBRACE,
    STATE(439), 1,
      sym_block_comment,
  [17127] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1154), 1,
      anon_sym_LPAREN,
    STATE(440), 1,
      sym_block_comment,
  [17140] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1156), 1,
      sym_identifier,
    STATE(441), 1,
      sym_block_comment,
  [17153] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1158), 1,
      anon_sym_RPAREN_DOT,
    STATE(442), 1,
      sym_block_comment,
  [17166] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1160), 1,
      anon_sym_RPAREN,
    STATE(443), 1,
      sym_block_comment,
  [17179] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1098), 1,
      sym_identifier,
    STATE(444), 1,
      sym_block_comment,
  [17192] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1162), 1,
      anon_sym_RPAREN,
    STATE(445), 1,
      sym_block_comment,
  [17205] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1164), 1,
      anon_sym_EQ,
    STATE(446), 1,
      sym_block_comment,
  [17218] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1166), 1,
      anon_sym_EQ,
    STATE(447), 1,
      sym_block_comment,
  [17231] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1168), 1,
      anon_sym_EQ,
    STATE(448), 1,
      sym_block_comment,
  [17244] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1170), 1,
      anon_sym_EQ_GT,
    STATE(449), 1,
      sym_block_comment,
  [17257] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1172), 1,
      anon_sym_RBRACK,
    STATE(450), 1,
      sym_block_comment,
  [17270] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1174), 1,
      anon_sym_RBRACK,
    STATE(451), 1,
      sym_block_comment,
  [17283] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1176), 1,
      anon_sym_RBRACE,
    STATE(452), 1,
      sym_block_comment,
  [17296] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1178), 1,
      sym_identifier,
    STATE(453), 1,
      sym_block_comment,
  [17309] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1180), 1,
      anon_sym_EQ,
    STATE(454), 1,
      sym_block_comment,
  [17322] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1182), 1,
      anon_sym_LBRACE,
    STATE(455), 1,
      sym_block_comment,
  [17335] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1184), 1,
      sym_identifier,
    STATE(456), 1,
      sym_block_comment,
  [17348] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(214), 1,
      anon_sym_COLON_COLON,
    STATE(457), 1,
      sym_block_comment,
  [17361] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1186), 1,
      anon_sym_LBRACE,
    STATE(458), 1,
      sym_block_comment,
  [17374] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1188), 1,
      anon_sym_COLON_COLON,
    STATE(459), 1,
      sym_block_comment,
  [17387] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1190), 1,
      sym_identifier,
    STATE(460), 1,
      sym_block_comment,
  [17400] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1192), 1,
      sym_identifier,
    STATE(461), 1,
      sym_block_comment,
  [17413] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1194), 1,
      sym_identifier,
    STATE(462), 1,
      sym_block_comment,
  [17426] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1196), 1,
      anon_sym_BQUOTE,
    STATE(463), 1,
      sym_block_comment,
  [17439] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1198), 1,
      anon_sym_LBRACK,
    STATE(464), 1,
      sym_block_comment,
  [17452] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1200), 1,
      anon_sym_SEMI,
    STATE(465), 1,
      sym_block_comment,
  [17465] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1202), 1,
      ts_builtin_sym_end,
    STATE(466), 1,
      sym_block_comment,
  [17478] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1204), 1,
      sym_identifier,
    STATE(467), 1,
      sym_block_comment,
  [17491] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1206), 1,
      anon_sym_RBRACK,
    STATE(468), 1,
      sym_block_comment,
  [17504] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1208), 1,
      sym_identifier,
    STATE(469), 1,
      sym_block_comment,
  [17517] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1210), 1,
      anon_sym_SEMI,
    STATE(470), 1,
      sym_block_comment,
  [17530] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1212), 1,
      sym_identifier,
    STATE(471), 1,
      sym_block_comment,
  [17543] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1214), 1,
      sym_identifier,
    STATE(472), 1,
      sym_block_comment,
  [17556] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1216), 1,
      sym_identifier,
    STATE(473), 1,
      sym_block_comment,
  [17569] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1218), 1,
      sym_identifier,
    STATE(474), 1,
      sym_block_comment,
  [17582] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1220), 1,
      anon_sym_LPAREN,
    STATE(475), 1,
      sym_block_comment,
  [17595] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1222), 1,
      sym_identifier,
    STATE(476), 1,
      sym_block_comment,
  [17608] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1224), 1,
      anon_sym_LBRACE,
    STATE(477), 1,
      sym_block_comment,
  [17621] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1226), 1,
      anon_sym_LBRACE,
    STATE(478), 1,
      sym_block_comment,
  [17634] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1228), 1,
      anon_sym_LBRACK,
    STATE(479), 1,
      sym_block_comment,
  [17647] = 4,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(5), 1,
      anon_sym_SLASH_STAR,
    ACTIONS(1230), 1,
      sym_identifier,
    STATE(480), 1,
      sym_block_comment,
  [17660] = 1,
    ACTIONS(1232), 1,
      ts_builtin_sym_end,
  [17664] = 1,
    ACTIONS(1234), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 138,
  [SMALL_STATE(4)] = 276,
  [SMALL_STATE(5)] = 378,
  [SMALL_STATE(6)] = 480,
  [SMALL_STATE(7)] = 582,
  [SMALL_STATE(8)] = 684,
  [SMALL_STATE(9)] = 786,
  [SMALL_STATE(10)] = 888,
  [SMALL_STATE(11)] = 990,
  [SMALL_STATE(12)] = 1092,
  [SMALL_STATE(13)] = 1194,
  [SMALL_STATE(14)] = 1293,
  [SMALL_STATE(15)] = 1392,
  [SMALL_STATE(16)] = 1491,
  [SMALL_STATE(17)] = 1590,
  [SMALL_STATE(18)] = 1689,
  [SMALL_STATE(19)] = 1788,
  [SMALL_STATE(20)] = 1887,
  [SMALL_STATE(21)] = 1986,
  [SMALL_STATE(22)] = 2085,
  [SMALL_STATE(23)] = 2184,
  [SMALL_STATE(24)] = 2283,
  [SMALL_STATE(25)] = 2382,
  [SMALL_STATE(26)] = 2481,
  [SMALL_STATE(27)] = 2580,
  [SMALL_STATE(28)] = 2679,
  [SMALL_STATE(29)] = 2778,
  [SMALL_STATE(30)] = 2877,
  [SMALL_STATE(31)] = 2976,
  [SMALL_STATE(32)] = 3075,
  [SMALL_STATE(33)] = 3174,
  [SMALL_STATE(34)] = 3273,
  [SMALL_STATE(35)] = 3372,
  [SMALL_STATE(36)] = 3471,
  [SMALL_STATE(37)] = 3570,
  [SMALL_STATE(38)] = 3667,
  [SMALL_STATE(39)] = 3766,
  [SMALL_STATE(40)] = 3865,
  [SMALL_STATE(41)] = 3964,
  [SMALL_STATE(42)] = 4063,
  [SMALL_STATE(43)] = 4162,
  [SMALL_STATE(44)] = 4215,
  [SMALL_STATE(45)] = 4265,
  [SMALL_STATE(46)] = 4315,
  [SMALL_STATE(47)] = 4384,
  [SMALL_STATE(48)] = 4473,
  [SMALL_STATE(49)] = 4554,
  [SMALL_STATE(50)] = 4633,
  [SMALL_STATE(51)] = 4698,
  [SMALL_STATE(52)] = 4761,
  [SMALL_STATE(53)] = 4824,
  [SMALL_STATE(54)] = 4895,
  [SMALL_STATE(55)] = 4964,
  [SMALL_STATE(56)] = 5037,
  [SMALL_STATE(57)] = 5124,
  [SMALL_STATE(58)] = 5209,
  [SMALL_STATE(59)] = 5292,
  [SMALL_STATE(60)] = 5381,
  [SMALL_STATE(61)] = 5470,
  [SMALL_STATE(62)] = 5555,
  [SMALL_STATE(63)] = 5644,
  [SMALL_STATE(64)] = 5694,
  [SMALL_STATE(65)] = 5778,
  [SMALL_STATE(66)] = 5864,
  [SMALL_STATE(67)] = 5950,
  [SMALL_STATE(68)] = 6036,
  [SMALL_STATE(69)] = 6122,
  [SMALL_STATE(70)] = 6206,
  [SMALL_STATE(71)] = 6289,
  [SMALL_STATE(72)] = 6372,
  [SMALL_STATE(73)] = 6455,
  [SMALL_STATE(74)] = 6538,
  [SMALL_STATE(75)] = 6621,
  [SMALL_STATE(76)] = 6704,
  [SMALL_STATE(77)] = 6749,
  [SMALL_STATE(78)] = 6832,
  [SMALL_STATE(79)] = 6915,
  [SMALL_STATE(80)] = 6998,
  [SMALL_STATE(81)] = 7081,
  [SMALL_STATE(82)] = 7164,
  [SMALL_STATE(83)] = 7205,
  [SMALL_STATE(84)] = 7288,
  [SMALL_STATE(85)] = 7371,
  [SMALL_STATE(86)] = 7416,
  [SMALL_STATE(87)] = 7461,
  [SMALL_STATE(88)] = 7500,
  [SMALL_STATE(89)] = 7539,
  [SMALL_STATE(90)] = 7578,
  [SMALL_STATE(91)] = 7617,
  [SMALL_STATE(92)] = 7656,
  [SMALL_STATE(93)] = 7695,
  [SMALL_STATE(94)] = 7734,
  [SMALL_STATE(95)] = 7773,
  [SMALL_STATE(96)] = 7811,
  [SMALL_STATE(97)] = 7849,
  [SMALL_STATE(98)] = 7887,
  [SMALL_STATE(99)] = 7925,
  [SMALL_STATE(100)] = 7963,
  [SMALL_STATE(101)] = 8001,
  [SMALL_STATE(102)] = 8039,
  [SMALL_STATE(103)] = 8077,
  [SMALL_STATE(104)] = 8115,
  [SMALL_STATE(105)] = 8153,
  [SMALL_STATE(106)] = 8191,
  [SMALL_STATE(107)] = 8229,
  [SMALL_STATE(108)] = 8267,
  [SMALL_STATE(109)] = 8305,
  [SMALL_STATE(110)] = 8343,
  [SMALL_STATE(111)] = 8381,
  [SMALL_STATE(112)] = 8419,
  [SMALL_STATE(113)] = 8457,
  [SMALL_STATE(114)] = 8495,
  [SMALL_STATE(115)] = 8533,
  [SMALL_STATE(116)] = 8571,
  [SMALL_STATE(117)] = 8609,
  [SMALL_STATE(118)] = 8649,
  [SMALL_STATE(119)] = 8687,
  [SMALL_STATE(120)] = 8725,
  [SMALL_STATE(121)] = 8763,
  [SMALL_STATE(122)] = 8801,
  [SMALL_STATE(123)] = 8839,
  [SMALL_STATE(124)] = 8903,
  [SMALL_STATE(125)] = 8941,
  [SMALL_STATE(126)] = 8979,
  [SMALL_STATE(127)] = 9017,
  [SMALL_STATE(128)] = 9054,
  [SMALL_STATE(129)] = 9091,
  [SMALL_STATE(130)] = 9156,
  [SMALL_STATE(131)] = 9221,
  [SMALL_STATE(132)] = 9258,
  [SMALL_STATE(133)] = 9323,
  [SMALL_STATE(134)] = 9360,
  [SMALL_STATE(135)] = 9417,
  [SMALL_STATE(136)] = 9474,
  [SMALL_STATE(137)] = 9531,
  [SMALL_STATE(138)] = 9588,
  [SMALL_STATE(139)] = 9645,
  [SMALL_STATE(140)] = 9706,
  [SMALL_STATE(141)] = 9763,
  [SMALL_STATE(142)] = 9820,
  [SMALL_STATE(143)] = 9874,
  [SMALL_STATE(144)] = 9928,
  [SMALL_STATE(145)] = 9982,
  [SMALL_STATE(146)] = 10036,
  [SMALL_STATE(147)] = 10090,
  [SMALL_STATE(148)] = 10144,
  [SMALL_STATE(149)] = 10202,
  [SMALL_STATE(150)] = 10256,
  [SMALL_STATE(151)] = 10310,
  [SMALL_STATE(152)] = 10364,
  [SMALL_STATE(153)] = 10418,
  [SMALL_STATE(154)] = 10472,
  [SMALL_STATE(155)] = 10526,
  [SMALL_STATE(156)] = 10580,
  [SMALL_STATE(157)] = 10634,
  [SMALL_STATE(158)] = 10688,
  [SMALL_STATE(159)] = 10744,
  [SMALL_STATE(160)] = 10797,
  [SMALL_STATE(161)] = 10849,
  [SMALL_STATE(162)] = 10901,
  [SMALL_STATE(163)] = 10933,
  [SMALL_STATE(164)] = 10965,
  [SMALL_STATE(165)] = 10997,
  [SMALL_STATE(166)] = 11049,
  [SMALL_STATE(167)] = 11101,
  [SMALL_STATE(168)] = 11133,
  [SMALL_STATE(169)] = 11185,
  [SMALL_STATE(170)] = 11237,
  [SMALL_STATE(171)] = 11269,
  [SMALL_STATE(172)] = 11321,
  [SMALL_STATE(173)] = 11353,
  [SMALL_STATE(174)] = 11403,
  [SMALL_STATE(175)] = 11435,
  [SMALL_STATE(176)] = 11487,
  [SMALL_STATE(177)] = 11539,
  [SMALL_STATE(178)] = 11571,
  [SMALL_STATE(179)] = 11623,
  [SMALL_STATE(180)] = 11655,
  [SMALL_STATE(181)] = 11707,
  [SMALL_STATE(182)] = 11739,
  [SMALL_STATE(183)] = 11791,
  [SMALL_STATE(184)] = 11843,
  [SMALL_STATE(185)] = 11895,
  [SMALL_STATE(186)] = 11944,
  [SMALL_STATE(187)] = 11993,
  [SMALL_STATE(188)] = 12042,
  [SMALL_STATE(189)] = 12091,
  [SMALL_STATE(190)] = 12116,
  [SMALL_STATE(191)] = 12141,
  [SMALL_STATE(192)] = 12166,
  [SMALL_STATE(193)] = 12191,
  [SMALL_STATE(194)] = 12215,
  [SMALL_STATE(195)] = 12239,
  [SMALL_STATE(196)] = 12263,
  [SMALL_STATE(197)] = 12287,
  [SMALL_STATE(198)] = 12311,
  [SMALL_STATE(199)] = 12335,
  [SMALL_STATE(200)] = 12363,
  [SMALL_STATE(201)] = 12387,
  [SMALL_STATE(202)] = 12411,
  [SMALL_STATE(203)] = 12435,
  [SMALL_STATE(204)] = 12459,
  [SMALL_STATE(205)] = 12483,
  [SMALL_STATE(206)] = 12507,
  [SMALL_STATE(207)] = 12531,
  [SMALL_STATE(208)] = 12555,
  [SMALL_STATE(209)] = 12579,
  [SMALL_STATE(210)] = 12603,
  [SMALL_STATE(211)] = 12627,
  [SMALL_STATE(212)] = 12651,
  [SMALL_STATE(213)] = 12679,
  [SMALL_STATE(214)] = 12703,
  [SMALL_STATE(215)] = 12727,
  [SMALL_STATE(216)] = 12751,
  [SMALL_STATE(217)] = 12775,
  [SMALL_STATE(218)] = 12799,
  [SMALL_STATE(219)] = 12823,
  [SMALL_STATE(220)] = 12848,
  [SMALL_STATE(221)] = 12873,
  [SMALL_STATE(222)] = 12896,
  [SMALL_STATE(223)] = 12919,
  [SMALL_STATE(224)] = 12941,
  [SMALL_STATE(225)] = 12963,
  [SMALL_STATE(226)] = 12989,
  [SMALL_STATE(227)] = 13011,
  [SMALL_STATE(228)] = 13033,
  [SMALL_STATE(229)] = 13055,
  [SMALL_STATE(230)] = 13077,
  [SMALL_STATE(231)] = 13109,
  [SMALL_STATE(232)] = 13131,
  [SMALL_STATE(233)] = 13153,
  [SMALL_STATE(234)] = 13175,
  [SMALL_STATE(235)] = 13197,
  [SMALL_STATE(236)] = 13223,
  [SMALL_STATE(237)] = 13245,
  [SMALL_STATE(238)] = 13267,
  [SMALL_STATE(239)] = 13289,
  [SMALL_STATE(240)] = 13311,
  [SMALL_STATE(241)] = 13337,
  [SMALL_STATE(242)] = 13359,
  [SMALL_STATE(243)] = 13384,
  [SMALL_STATE(244)] = 13418,
  [SMALL_STATE(245)] = 13446,
  [SMALL_STATE(246)] = 13466,
  [SMALL_STATE(247)] = 13486,
  [SMALL_STATE(248)] = 13508,
  [SMALL_STATE(249)] = 13528,
  [SMALL_STATE(250)] = 13550,
  [SMALL_STATE(251)] = 13584,
  [SMALL_STATE(252)] = 13604,
  [SMALL_STATE(253)] = 13624,
  [SMALL_STATE(254)] = 13644,
  [SMALL_STATE(255)] = 13672,
  [SMALL_STATE(256)] = 13692,
  [SMALL_STATE(257)] = 13712,
  [SMALL_STATE(258)] = 13741,
  [SMALL_STATE(259)] = 13768,
  [SMALL_STATE(260)] = 13799,
  [SMALL_STATE(261)] = 13830,
  [SMALL_STATE(262)] = 13857,
  [SMALL_STATE(263)] = 13886,
  [SMALL_STATE(264)] = 13917,
  [SMALL_STATE(265)] = 13948,
  [SMALL_STATE(266)] = 13979,
  [SMALL_STATE(267)] = 14010,
  [SMALL_STATE(268)] = 14041,
  [SMALL_STATE(269)] = 14072,
  [SMALL_STATE(270)] = 14098,
  [SMALL_STATE(271)] = 14126,
  [SMALL_STATE(272)] = 14152,
  [SMALL_STATE(273)] = 14172,
  [SMALL_STATE(274)] = 14192,
  [SMALL_STATE(275)] = 14212,
  [SMALL_STATE(276)] = 14232,
  [SMALL_STATE(277)] = 14252,
  [SMALL_STATE(278)] = 14272,
  [SMALL_STATE(279)] = 14292,
  [SMALL_STATE(280)] = 14312,
  [SMALL_STATE(281)] = 14340,
  [SMALL_STATE(282)] = 14360,
  [SMALL_STATE(283)] = 14380,
  [SMALL_STATE(284)] = 14400,
  [SMALL_STATE(285)] = 14420,
  [SMALL_STATE(286)] = 14440,
  [SMALL_STATE(287)] = 14460,
  [SMALL_STATE(288)] = 14480,
  [SMALL_STATE(289)] = 14503,
  [SMALL_STATE(290)] = 14526,
  [SMALL_STATE(291)] = 14551,
  [SMALL_STATE(292)] = 14576,
  [SMALL_STATE(293)] = 14599,
  [SMALL_STATE(294)] = 14622,
  [SMALL_STATE(295)] = 14647,
  [SMALL_STATE(296)] = 14670,
  [SMALL_STATE(297)] = 14693,
  [SMALL_STATE(298)] = 14711,
  [SMALL_STATE(299)] = 14731,
  [SMALL_STATE(300)] = 14753,
  [SMALL_STATE(301)] = 14775,
  [SMALL_STATE(302)] = 14791,
  [SMALL_STATE(303)] = 14813,
  [SMALL_STATE(304)] = 14835,
  [SMALL_STATE(305)] = 14857,
  [SMALL_STATE(306)] = 14877,
  [SMALL_STATE(307)] = 14899,
  [SMALL_STATE(308)] = 14919,
  [SMALL_STATE(309)] = 14941,
  [SMALL_STATE(310)] = 14961,
  [SMALL_STATE(311)] = 14981,
  [SMALL_STATE(312)] = 14997,
  [SMALL_STATE(313)] = 15019,
  [SMALL_STATE(314)] = 15041,
  [SMALL_STATE(315)] = 15063,
  [SMALL_STATE(316)] = 15083,
  [SMALL_STATE(317)] = 15101,
  [SMALL_STATE(318)] = 15121,
  [SMALL_STATE(319)] = 15143,
  [SMALL_STATE(320)] = 15163,
  [SMALL_STATE(321)] = 15185,
  [SMALL_STATE(322)] = 15207,
  [SMALL_STATE(323)] = 15227,
  [SMALL_STATE(324)] = 15249,
  [SMALL_STATE(325)] = 15269,
  [SMALL_STATE(326)] = 15288,
  [SMALL_STATE(327)] = 15305,
  [SMALL_STATE(328)] = 15322,
  [SMALL_STATE(329)] = 15341,
  [SMALL_STATE(330)] = 15360,
  [SMALL_STATE(331)] = 15377,
  [SMALL_STATE(332)] = 15394,
  [SMALL_STATE(333)] = 15409,
  [SMALL_STATE(334)] = 15428,
  [SMALL_STATE(335)] = 15443,
  [SMALL_STATE(336)] = 15460,
  [SMALL_STATE(337)] = 15479,
  [SMALL_STATE(338)] = 15498,
  [SMALL_STATE(339)] = 15517,
  [SMALL_STATE(340)] = 15536,
  [SMALL_STATE(341)] = 15553,
  [SMALL_STATE(342)] = 15572,
  [SMALL_STATE(343)] = 15587,
  [SMALL_STATE(344)] = 15602,
  [SMALL_STATE(345)] = 15619,
  [SMALL_STATE(346)] = 15638,
  [SMALL_STATE(347)] = 15657,
  [SMALL_STATE(348)] = 15676,
  [SMALL_STATE(349)] = 15695,
  [SMALL_STATE(350)] = 15710,
  [SMALL_STATE(351)] = 15729,
  [SMALL_STATE(352)] = 15748,
  [SMALL_STATE(353)] = 15767,
  [SMALL_STATE(354)] = 15782,
  [SMALL_STATE(355)] = 15801,
  [SMALL_STATE(356)] = 15820,
  [SMALL_STATE(357)] = 15839,
  [SMALL_STATE(358)] = 15858,
  [SMALL_STATE(359)] = 15877,
  [SMALL_STATE(360)] = 15896,
  [SMALL_STATE(361)] = 15913,
  [SMALL_STATE(362)] = 15930,
  [SMALL_STATE(363)] = 15949,
  [SMALL_STATE(364)] = 15968,
  [SMALL_STATE(365)] = 15987,
  [SMALL_STATE(366)] = 16006,
  [SMALL_STATE(367)] = 16025,
  [SMALL_STATE(368)] = 16044,
  [SMALL_STATE(369)] = 16063,
  [SMALL_STATE(370)] = 16082,
  [SMALL_STATE(371)] = 16101,
  [SMALL_STATE(372)] = 16120,
  [SMALL_STATE(373)] = 16139,
  [SMALL_STATE(374)] = 16156,
  [SMALL_STATE(375)] = 16171,
  [SMALL_STATE(376)] = 16190,
  [SMALL_STATE(377)] = 16209,
  [SMALL_STATE(378)] = 16224,
  [SMALL_STATE(379)] = 16239,
  [SMALL_STATE(380)] = 16256,
  [SMALL_STATE(381)] = 16275,
  [SMALL_STATE(382)] = 16294,
  [SMALL_STATE(383)] = 16309,
  [SMALL_STATE(384)] = 16326,
  [SMALL_STATE(385)] = 16345,
  [SMALL_STATE(386)] = 16362,
  [SMALL_STATE(387)] = 16381,
  [SMALL_STATE(388)] = 16400,
  [SMALL_STATE(389)] = 16415,
  [SMALL_STATE(390)] = 16431,
  [SMALL_STATE(391)] = 16445,
  [SMALL_STATE(392)] = 16461,
  [SMALL_STATE(393)] = 16477,
  [SMALL_STATE(394)] = 16491,
  [SMALL_STATE(395)] = 16505,
  [SMALL_STATE(396)] = 16521,
  [SMALL_STATE(397)] = 16537,
  [SMALL_STATE(398)] = 16551,
  [SMALL_STATE(399)] = 16565,
  [SMALL_STATE(400)] = 16579,
  [SMALL_STATE(401)] = 16595,
  [SMALL_STATE(402)] = 16609,
  [SMALL_STATE(403)] = 16623,
  [SMALL_STATE(404)] = 16637,
  [SMALL_STATE(405)] = 16651,
  [SMALL_STATE(406)] = 16665,
  [SMALL_STATE(407)] = 16681,
  [SMALL_STATE(408)] = 16697,
  [SMALL_STATE(409)] = 16711,
  [SMALL_STATE(410)] = 16727,
  [SMALL_STATE(411)] = 16741,
  [SMALL_STATE(412)] = 16755,
  [SMALL_STATE(413)] = 16769,
  [SMALL_STATE(414)] = 16785,
  [SMALL_STATE(415)] = 16799,
  [SMALL_STATE(416)] = 16815,
  [SMALL_STATE(417)] = 16828,
  [SMALL_STATE(418)] = 16841,
  [SMALL_STATE(419)] = 16854,
  [SMALL_STATE(420)] = 16867,
  [SMALL_STATE(421)] = 16880,
  [SMALL_STATE(422)] = 16893,
  [SMALL_STATE(423)] = 16906,
  [SMALL_STATE(424)] = 16919,
  [SMALL_STATE(425)] = 16932,
  [SMALL_STATE(426)] = 16945,
  [SMALL_STATE(427)] = 16958,
  [SMALL_STATE(428)] = 16971,
  [SMALL_STATE(429)] = 16984,
  [SMALL_STATE(430)] = 16997,
  [SMALL_STATE(431)] = 17010,
  [SMALL_STATE(432)] = 17023,
  [SMALL_STATE(433)] = 17036,
  [SMALL_STATE(434)] = 17049,
  [SMALL_STATE(435)] = 17062,
  [SMALL_STATE(436)] = 17075,
  [SMALL_STATE(437)] = 17088,
  [SMALL_STATE(438)] = 17101,
  [SMALL_STATE(439)] = 17114,
  [SMALL_STATE(440)] = 17127,
  [SMALL_STATE(441)] = 17140,
  [SMALL_STATE(442)] = 17153,
  [SMALL_STATE(443)] = 17166,
  [SMALL_STATE(444)] = 17179,
  [SMALL_STATE(445)] = 17192,
  [SMALL_STATE(446)] = 17205,
  [SMALL_STATE(447)] = 17218,
  [SMALL_STATE(448)] = 17231,
  [SMALL_STATE(449)] = 17244,
  [SMALL_STATE(450)] = 17257,
  [SMALL_STATE(451)] = 17270,
  [SMALL_STATE(452)] = 17283,
  [SMALL_STATE(453)] = 17296,
  [SMALL_STATE(454)] = 17309,
  [SMALL_STATE(455)] = 17322,
  [SMALL_STATE(456)] = 17335,
  [SMALL_STATE(457)] = 17348,
  [SMALL_STATE(458)] = 17361,
  [SMALL_STATE(459)] = 17374,
  [SMALL_STATE(460)] = 17387,
  [SMALL_STATE(461)] = 17400,
  [SMALL_STATE(462)] = 17413,
  [SMALL_STATE(463)] = 17426,
  [SMALL_STATE(464)] = 17439,
  [SMALL_STATE(465)] = 17452,
  [SMALL_STATE(466)] = 17465,
  [SMALL_STATE(467)] = 17478,
  [SMALL_STATE(468)] = 17491,
  [SMALL_STATE(469)] = 17504,
  [SMALL_STATE(470)] = 17517,
  [SMALL_STATE(471)] = 17530,
  [SMALL_STATE(472)] = 17543,
  [SMALL_STATE(473)] = 17556,
  [SMALL_STATE(474)] = 17569,
  [SMALL_STATE(475)] = 17582,
  [SMALL_STATE(476)] = 17595,
  [SMALL_STATE(477)] = 17608,
  [SMALL_STATE(478)] = 17621,
  [SMALL_STATE(479)] = 17634,
  [SMALL_STATE(480)] = 17647,
  [SMALL_STATE(481)] = 17660,
  [SMALL_STATE(482)] = 17664,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(365),
  [7] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(464),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(480),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(475),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(392),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(473),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(321),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(472),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(467),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(185),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(363),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(39),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(419),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(418),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(436),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [51] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [53] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [55] = {.entry = {.count = 1, .reusable = false}}, SHIFT(270),
  [57] = {.entry = {.count = 1, .reusable = false}}, SHIFT(440),
  [59] = {.entry = {.count = 1, .reusable = false}}, SHIFT(82),
  [61] = {.entry = {.count = 1, .reusable = false}}, SHIFT(124),
  [63] = {.entry = {.count = 1, .reusable = false}}, SHIFT(76),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(460),
  [67] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_int_literal, 1),
  [91] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_int_literal, 1),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 3),
  [95] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block, 3),
  [97] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 4),
  [99] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block, 4),
  [101] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2),
  [103] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(185),
  [106] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(363),
  [109] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(39),
  [112] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(419),
  [115] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(418),
  [118] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(436),
  [121] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(34),
  [124] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 2),
  [126] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_binary_expression, 3),
  [128] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_binary_expression, 3),
  [130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(167),
  [132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [136] = {.entry = {.count = 1, .reusable = false}}, SHIFT(181),
  [138] = {.entry = {.count = 1, .reusable = false}}, SHIFT(179),
  [140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [144] = {.entry = {.count = 1, .reusable = false}}, SHIFT(170),
  [146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [148] = {.entry = {.count = 1, .reusable = false}}, SHIFT(17),
  [150] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [152] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [154] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unary_expression, 2),
  [156] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unary_expression, 2),
  [158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(435),
  [164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [168] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_array_literal_repeat1, 2),
  [170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [174] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_access, 3),
  [176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [178] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_field_access, 3),
  [180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(308),
  [182] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__positional_argument_list_repeat1, 2),
  [184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [188] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_last_match_arm, 3, .production_id = 4),
  [190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(242),
  [192] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument, 3),
  [196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [198] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [200] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_assert_statement, 2),
  [202] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 7),
  [204] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 9),
  [206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [208] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__simple_base_expression, 1),
  [210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__scoped_or_raw_ident, 1),
  [212] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__simple_base_expression, 1),
  [214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__path, 1),
  [216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_set_statement, 4),
  [218] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 8),
  [222] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_let_binding, 4),
  [224] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_let_binding, 6),
  [226] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bool_literal, 1),
  [228] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bool_literal, 1),
  [230] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_statement, 10),
  [232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(448),
  [234] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_if, 7),
  [236] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_if, 7),
  [238] = {.entry = {.count = 1, .reusable = true}}, SHIFT(428),
  [240] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_if, 6),
  [242] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_if, 6),
  [244] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 1),
  [246] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_repeat1, 1),
  [248] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_else, 3),
  [250] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_else, 3),
  [252] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__statement, 1),
  [254] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__statement, 1),
  [256] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__statement, 2),
  [258] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__statement, 2),
  [260] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_if, 8),
  [262] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_if, 8),
  [264] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_else, 4),
  [266] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_comptime_else, 4),
  [268] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_stage_name, 2),
  [270] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pipeline_stage_name, 2),
  [272] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 5),
  [274] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 5),
  [276] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stage_reference, 5, .production_id = 3),
  [278] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_stage_reference, 5, .production_id = 3),
  [280] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 3),
  [282] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 3),
  [284] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 5),
  [286] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 5),
  [288] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 4),
  [290] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 4),
  [292] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_paren_expression, 3),
  [294] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_paren_expression, 3),
  [296] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 3),
  [298] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 3),
  [300] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 3),
  [302] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 3),
  [304] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 2),
  [306] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 2),
  [308] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 7),
  [310] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 7),
  [312] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 5),
  [314] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 5),
  [316] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_entity_instance, 3),
  [318] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_entity_instance, 3),
  [320] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 5),
  [322] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 5),
  [324] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 4),
  [326] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 4),
  [328] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 6),
  [330] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 6),
  [332] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_literal, 4),
  [334] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_literal, 4),
  [336] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_literal, 4),
  [338] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_literal, 4),
  [340] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_expression, 3),
  [342] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_expression, 3),
  [344] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_expression, 5),
  [346] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_if_expression, 5),
  [348] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_block, 3),
  [350] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_block, 3),
  [352] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_call, 2),
  [354] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_call, 2),
  [356] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 1),
  [358] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_argument_list, 1),
  [360] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__base_expression, 1),
  [362] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__base_expression, 1),
  [364] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [366] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stage_reference, 6),
  [368] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_stage_reference, 6),
  [370] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_instance, 6),
  [372] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pipeline_instance, 6),
  [374] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_argument_list, 2),
  [376] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_argument_list, 2),
  [378] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_block, 4),
  [380] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_block, 4),
  [382] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument_list, 2),
  [384] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_argument_list, 2),
  [386] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [388] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(464),
  [391] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(480),
  [394] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(475),
  [397] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(392),
  [400] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(473),
  [403] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(290),
  [406] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(321),
  [409] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(472),
  [412] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(467),
  [415] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stage_reference, 5),
  [417] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_stage_reference, 5),
  [419] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_block, 2),
  [421] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_block, 2),
  [423] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 4),
  [425] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 4),
  [427] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 5),
  [429] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 5),
  [431] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [433] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [435] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [437] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__expression, 1),
  [439] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__expression, 1),
  [441] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [443] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [445] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [447] = {.entry = {.count = 1, .reusable = false}}, SHIFT(145),
  [449] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [451] = {.entry = {.count = 1, .reusable = false}}, SHIFT(221),
  [453] = {.entry = {.count = 1, .reusable = false}}, SHIFT(222),
  [455] = {.entry = {.count = 1, .reusable = false}}, SHIFT(311),
  [457] = {.entry = {.count = 1, .reusable = true}}, SHIFT(311),
  [459] = {.entry = {.count = 1, .reusable = true}}, SHIFT(227),
  [461] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [463] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [465] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [467] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [469] = {.entry = {.count = 1, .reusable = false}}, SHIFT(156),
  [471] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [473] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [475] = {.entry = {.count = 1, .reusable = false}}, SHIFT(225),
  [477] = {.entry = {.count = 1, .reusable = true}}, SHIFT(228),
  [479] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [481] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(176),
  [484] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(82),
  [487] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(225),
  [490] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(460),
  [493] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(43),
  [496] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 2), SHIFT_REPEAT(43),
  [499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [501] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(363),
  [505] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [507] = {.entry = {.count = 1, .reusable = true}}, SHIFT(419),
  [509] = {.entry = {.count = 1, .reusable = true}}, SHIFT(469),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(453),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [517] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_sub, 1),
  [519] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_sub, 1),
  [521] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__op_add_like, 1),
  [523] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__op_add_like, 1),
  [525] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_add, 1),
  [527] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_add, 1),
  [529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(279),
  [531] = {.entry = {.count = 1, .reusable = true}}, SHIFT(286),
  [533] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_mul, 1),
  [535] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_mul, 1),
  [537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [539] = {.entry = {.count = 1, .reusable = true}}, SHIFT(245),
  [541] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_bitwise_and, 1),
  [543] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_bitwise_and, 1),
  [545] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [547] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__op_shifty, 1),
  [549] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__op_shifty, 1),
  [551] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(185),
  [554] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(363),
  [557] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(39),
  [560] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(419),
  [563] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(469),
  [566] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(453),
  [569] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2), SHIFT_REPEAT(34),
  [572] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_custom_infix, 3),
  [574] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_custom_infix, 3),
  [576] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(276),
  [580] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__op_relational, 1),
  [582] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__op_relational, 1),
  [584] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [586] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_gt, 1),
  [588] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_gt, 1),
  [590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(240),
  [592] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_lt, 1),
  [594] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_op_lt, 1),
  [596] = {.entry = {.count = 1, .reusable = true}}, SHIFT(284),
  [598] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [600] = {.entry = {.count = 1, .reusable = true}}, SHIFT(235),
  [602] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 2),
  [604] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 3),
  [606] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 4),
  [608] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_braced_parameter_list, 5),
  [610] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 2),
  [612] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 7),
  [614] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [616] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__item, 1),
  [618] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 5),
  [620] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__item, 2),
  [622] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 2), SHIFT_REPEAT(464),
  [625] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 2),
  [627] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_definition, 3),
  [629] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_definition, 3),
  [631] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_use, 3),
  [633] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 6),
  [635] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin_marker, 1),
  [637] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 4),
  [639] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__body_or_builtin, 1),
  [641] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_definition, 4),
  [643] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_definition, 4),
  [645] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_impl, 4),
  [647] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mod, 4),
  [649] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comptime_config, 4),
  [651] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type, 1),
  [653] = {.entry = {.count = 1, .reusable = true}}, SHIFT(153),
  [655] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unit_definition, 5),
  [657] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mod, 5),
  [659] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 4),
  [661] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_impl, 5),
  [663] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_definition, 5),
  [665] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_body, 3),
  [667] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scoped_identifier, 2, .production_id = 1),
  [669] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_scoped_identifier, 2, .production_id = 1),
  [671] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scoped_identifier, 3, .production_id = 2),
  [673] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_scoped_identifier, 3, .production_id = 2),
  [675] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin_type, 1),
  [677] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__base_type, 1),
  [679] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type, 2),
  [681] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_list, 3),
  [683] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__scoped_or_raw_ident, 1),
  [685] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_list, 4),
  [687] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 4),
  [689] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 5),
  [691] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_type, 5),
  [693] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [695] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__pattern, 1),
  [697] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__pattern, 1),
  [699] = {.entry = {.count = 1, .reusable = true}}, SHIFT(299),
  [701] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 4),
  [703] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inverted_port, 2),
  [705] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 1),
  [707] = {.entry = {.count = 1, .reusable = true}}, SHIFT(478),
  [709] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 3),
  [711] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_wire, 2),
  [713] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 2),
  [715] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mut_wire, 3),
  [717] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_list, 5),
  [719] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_arm, 4),
  [721] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_last_match_arm, 4, .production_id = 4),
  [723] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_match_arm, 4),
  [725] = {.entry = {.count = 1, .reusable = true}}, SHIFT(479),
  [727] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [729] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [731] = {.entry = {.count = 1, .reusable = true}}, SHIFT(343),
  [733] = {.entry = {.count = 1, .reusable = true}}, SHIFT(361),
  [735] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_match_block_repeat1, 1),
  [737] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_match_block_repeat1, 1),
  [739] = {.entry = {.count = 1, .reusable = true}}, SHIFT(342),
  [741] = {.entry = {.count = 1, .reusable = false}}, SHIFT(243),
  [743] = {.entry = {.count = 1, .reusable = false}}, SHIFT(343),
  [745] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [747] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 2), SHIFT_REPEAT(480),
  [750] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 2), SHIFT_REPEAT(475),
  [753] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 2),
  [755] = {.entry = {.count = 1, .reusable = true}}, SHIFT(353),
  [757] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [759] = {.entry = {.count = 1, .reusable = true}}, SHIFT(319),
  [761] = {.entry = {.count = 1, .reusable = true}}, SHIFT(425),
  [763] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [765] = {.entry = {.count = 1, .reusable = true}}, SHIFT(378),
  [767] = {.entry = {.count = 1, .reusable = true}}, SHIFT(377),
  [769] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [771] = {.entry = {.count = 1, .reusable = true}}, SHIFT(332),
  [773] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [775] = {.entry = {.count = 1, .reusable = true}}, SHIFT(149),
  [777] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [779] = {.entry = {.count = 1, .reusable = true}}, SHIFT(322),
  [781] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [783] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [785] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 5),
  [787] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 5),
  [789] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 2),
  [791] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 2),
  [793] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 4),
  [795] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 4),
  [797] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 2),
  [799] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 2),
  [801] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 2),
  [803] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 2),
  [805] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 3),
  [807] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 3),
  [809] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_pattern_list, 3),
  [811] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__named_pattern_list, 3),
  [813] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 5),
  [815] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 5),
  [817] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 4),
  [819] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 4),
  [821] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_named_unpack, 2),
  [823] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_named_unpack, 2),
  [825] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 5),
  [827] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 5),
  [829] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_positional_unpack, 2),
  [831] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_positional_unpack, 2),
  [833] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_pattern, 4),
  [835] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_pattern, 4),
  [837] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__positional_pattern_list, 3),
  [839] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__positional_pattern_list, 3),
  [841] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_array_literal_repeat1, 2), SHIFT_REPEAT(36),
  [844] = {.entry = {.count = 1, .reusable = true}}, SHIFT(273),
  [846] = {.entry = {.count = 1, .reusable = true}}, SHIFT(416),
  [848] = {.entry = {.count = 1, .reusable = true}}, SHIFT(398),
  [850] = {.entry = {.count = 1, .reusable = true}}, SHIFT(411),
  [852] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_impl_repeat1, 1),
  [854] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [856] = {.entry = {.count = 1, .reusable = true}}, SHIFT(333),
  [858] = {.entry = {.count = 1, .reusable = true}}, SHIFT(338),
  [860] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [862] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [864] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__item_repeat1, 2), SHIFT_REPEAT(479),
  [867] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [869] = {.entry = {.count = 1, .reusable = true}}, SHIFT(272),
  [871] = {.entry = {.count = 1, .reusable = true}}, SHIFT(404),
  [873] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_member, 1),
  [875] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2),
  [877] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2), SHIFT_REPEAT(280),
  [880] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [882] = {.entry = {.count = 1, .reusable = true}}, SHIFT(274),
  [884] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [886] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [888] = {.entry = {.count = 1, .reusable = true}}, SHIFT(417),
  [890] = {.entry = {.count = 1, .reusable = true}}, SHIFT(457),
  [892] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [894] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [896] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__named_argument_list_repeat1, 2),
  [898] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__named_argument_list_repeat1, 2), SHIFT_REPEAT(358),
  [901] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_tuple_type_repeat1, 2), SHIFT_REPEAT(157),
  [904] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_tuple_type_repeat1, 2),
  [906] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [908] = {.entry = {.count = 1, .reusable = false}}, SHIFT(365),
  [910] = {.entry = {.count = 1, .reusable = false}}, SHIFT(393),
  [912] = {.entry = {.count = 1, .reusable = false}}, SHIFT(482),
  [914] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [916] = {.entry = {.count = 1, .reusable = true}}, SHIFT(323),
  [918] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__named_argument, 1),
  [920] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [922] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_block_comment_repeat1, 2), SHIFT_REPEAT(393),
  [925] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_comment_repeat1, 2),
  [927] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 6),
  [929] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_tuple_type_repeat1, 2), SHIFT_REPEAT(150),
  [932] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [934] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [936] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [938] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [940] = {.entry = {.count = 1, .reusable = true}}, SHIFT(287),
  [942] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [944] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_named_pattern_param, 1),
  [946] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [948] = {.entry = {.count = 1, .reusable = true}}, SHIFT(278),
  [950] = {.entry = {.count = 1, .reusable = true}}, SHIFT(318),
  [952] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 2),
  [954] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter, 1),
  [956] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_decl_statement_repeat1, 2), SHIFT_REPEAT(444),
  [959] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_decl_statement_repeat1, 2),
  [961] = {.entry = {.count = 1, .reusable = true}}, SHIFT(268),
  [963] = {.entry = {.count = 1, .reusable = true}}, SHIFT(300),
  [965] = {.entry = {.count = 1, .reusable = true}}, SHIFT(412),
  [967] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [969] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [971] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [973] = {.entry = {.count = 1, .reusable = true}}, SHIFT(370),
  [975] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 3),
  [977] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [979] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [981] = {.entry = {.count = 1, .reusable = true}}, SHIFT(312),
  [983] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 7),
  [985] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [987] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [989] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [991] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_tuple_pattern_repeat1, 2),
  [993] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_tuple_pattern_repeat1, 2), SHIFT_REPEAT(187),
  [996] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__comptime_operator, 1),
  [998] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__comptime_operator, 1),
  [1000] = {.entry = {.count = 1, .reusable = true}}, SHIFT(409),
  [1002] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_decl_statement, 3),
  [1004] = {.entry = {.count = 1, .reusable = true}}, SHIFT(474),
  [1006] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_reg_marker, 1),
  [1008] = {.entry = {.count = 1, .reusable = true}}, SHIFT(307),
  [1010] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [1012] = {.entry = {.count = 1, .reusable = false}}, SHIFT(481),
  [1014] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [1016] = {.entry = {.count = 1, .reusable = true}}, SHIFT(277),
  [1018] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [1020] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [1022] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [1024] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [1026] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [1028] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [1030] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__named_pattern_list_repeat1, 2),
  [1032] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__named_pattern_list_repeat1, 2), SHIFT_REPEAT(355),
  [1035] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typed_parameter, 4),
  [1037] = {.entry = {.count = 1, .reusable = true}}, SHIFT(380),
  [1039] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [1041] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 5),
  [1043] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 4),
  [1045] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_enum_body_repeat1, 2),
  [1047] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_enum_body_repeat1, 2), SHIFT_REPEAT(396),
  [1050] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [1052] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [1054] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [1056] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_generic_parameters_repeat1, 2), SHIFT_REPEAT(372),
  [1059] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_generic_parameters_repeat1, 2),
  [1061] = {.entry = {.count = 1, .reusable = true}}, SHIFT(413),
  [1063] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_decl_statement, 2),
  [1065] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__positional_argument_list_repeat1, 2), SHIFT_REPEAT(13),
  [1068] = {.entry = {.count = 1, .reusable = true}}, SHIFT(266),
  [1070] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typed_parameter, 3),
  [1072] = {.entry = {.count = 1, .reusable = false}}, SHIFT(471),
  [1074] = {.entry = {.count = 1, .reusable = false}}, SHIFT(63),
  [1076] = {.entry = {.count = 1, .reusable = false}}, SHIFT(461),
  [1078] = {.entry = {.count = 1, .reusable = false}}, SHIFT(304),
  [1080] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_block_comment_repeat1, 1),
  [1082] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [1084] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [1086] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_parameters, 4),
  [1088] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_named_pattern_param, 3),
  [1090] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [1092] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_parameters, 5),
  [1094] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_member, 2),
  [1096] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_decl_statement, 4),
  [1098] = {.entry = {.count = 1, .reusable = true}}, SHIFT(408),
  [1100] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_param, 1),
  [1102] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_parameters, 3),
  [1104] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__generic_param, 2),
  [1106] = {.entry = {.count = 1, .reusable = true}}, SHIFT(414),
  [1108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(426),
  [1110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [1112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(384),
  [1114] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipeline_reg_marker, 3),
  [1116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [1118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(317),
  [1120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [1122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(294),
  [1124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(429),
  [1126] = {.entry = {.count = 1, .reusable = true}}, SHIFT(434),
  [1128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [1130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [1132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [1134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(456),
  [1136] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__pipeline_start, 4),
  [1138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [1140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [1142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [1144] = {.entry = {.count = 1, .reusable = true}}, SHIFT(463),
  [1146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(244),
  [1148] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
  [1150] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [1152] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [1154] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [1156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(220),
  [1158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(427),
  [1160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [1162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(431),
  [1164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [1166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [1168] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reg_reset, 6),
  [1170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [1172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(231),
  [1174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [1176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [1178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(254),
  [1180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(309),
  [1182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [1184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [1186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [1188] = {.entry = {.count = 1, .reusable = true}}, SHIFT(441),
  [1190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [1192] = {.entry = {.count = 1, .reusable = true}}, SHIFT(302),
  [1194] = {.entry = {.count = 1, .reusable = true}}, SHIFT(450),
  [1196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [1198] = {.entry = {.count = 1, .reusable = true}}, SHIFT(462),
  [1200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [1202] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1204] = {.entry = {.count = 1, .reusable = true}}, SHIFT(454),
  [1206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(402),
  [1208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(255),
  [1210] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [1212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(295),
  [1214] = {.entry = {.count = 1, .reusable = true}}, SHIFT(455),
  [1216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(303),
  [1218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(443),
  [1220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(305),
  [1222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(468),
  [1224] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [1226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [1228] = {.entry = {.count = 1, .reusable = true}}, SHIFT(476),
  [1230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(306),
  [1232] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_comment, 2),
  [1234] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_comment, 3),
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
