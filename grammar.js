/**
 * @file Debian package management control data
 * @author Wesley Hershberger <wesley.hershberger@gmail.com>
 * @license MIT
 */

/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

// The control file format is documented at
// https://www.debian.org/doc/debian-policy/ch-controlfields.html
// This is a very messy parser but it should suffice for syntax highlighting
module.exports = grammar({
  name: "debian",

  extras: $ => [
    /\s/,
    $.comment
  ],

  rules: {
    source_file: $ => repeat1($.field),

    field: $ => seq(
      $.field_name,
      ":",
      $.field_value,
    ),

    field_name: $ => /[!"$-,.-9;-~][!-9;-~]*/,

    field_value: $ => seq(
      optional("\n"), // multiline
      /.*/,
      repeat(seq(/\n[ \t].*/)) // continuation lines
    ),

    comment: _ => token(seq("#", /.*/))
  }
});
