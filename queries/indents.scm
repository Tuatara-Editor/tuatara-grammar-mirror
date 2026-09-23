;; Indentation, after slfmt's layout.
;;
;; slfmt breaks a list by keeping its head on the open line and putting every
;; other child on a line of its own, two columns past the open paren when the
;; head is a name and under the head itself when it is not. A let aligns its
;; bindings under the first one, and a list of pairs hugs its first pair and
;; aligns the rest under it.
;;
;; Helix indents a scope one unit past the line the scope opens on, not past
;; its paren, so a form that starts its line indents exactly as slfmt does and
;; one opening mid-line, or behind a quote sigil, lands a column or more off;
;; the formatter settles those on save. An alignment is to a node's own column,
;; so the let bindings and the lists headed by a list land exactly.

;; Special forms and definitions: the body two columns in.
[
  (external_definition)
  (function_definition)
  (lambda_stmt)
  (let_stmt)
  (macro_definition)
  (special_stmt)
  (struct_type)
  (use_module)
  (use_item_group)
  (val_definition)
] @indent

;; A quoted use group: slfmt puts its items two past the paren, which sits a
;; column behind the quote, so one level from the line lands under the module
;; name. The extra level puts them past it instead, a column beyond slfmt's,
;; the nearest a two-space unit reaches.
(use_module_select) @indent @indent.always

;; A filled use group, its names packed from the head's line: the wrapped
;; names under the first one. A group whose head stands alone keeps the
;; indent above, the alignment overriding it only where it matches.
((use_item_group . (symbol) @head . (_) @anchor) @align
  (#same-line? @head @anchor))
((use_module_select . (symbol) @head . (_) @anchor) @align
  (#same-line? @head @anchor))

;; A call or a template headed by a name: the arguments two columns in.
(apply_stmt . (symbol)) @indent
(apply_stmt . (gensym)) @indent
(quasi_list . (symbol)) @indent
(quasi_list . (gensym)) @indent

;; A call or a template headed by anything else, a list of pairs among them:
;; the rest under the head.
((apply_stmt . (_) @anchor) @align
  (#not-kind-eq? @anchor "symbol")
  (#not-kind-eq? @anchor "gensym"))
((quasi_list . (_) @anchor) @align
  (#not-kind-eq? @anchor "symbol")
  (#not-kind-eq? @anchor "gensym"))

;; Let bindings: each under the first binding's open paren.
(let_bindings "(" . "(" @anchor) @align

;; A foreign signature: each (name . type) under the first.
(signature "(" . "(" @anchor) @align

;; Parameters and deconstructions: the rest under the first name.
(parameters . (_) @anchor) @align
(decons_list . (_) @anchor) @align

;; A paren opening its own line closes the form: back to the form's column.
")" @outdent
