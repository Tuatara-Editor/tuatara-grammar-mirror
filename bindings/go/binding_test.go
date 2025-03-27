package tree_sitter_debian_test

import (
	"testing"

	tree_sitter "github.com/tree-sitter/go-tree-sitter"
	tree_sitter_debian "github.com/tree-sitter/tree-sitter-debian/bindings/go"
)

func TestCanLoadGrammar(t *testing.T) {
	language := tree_sitter.NewLanguage(tree_sitter_debian.Language())
	if language == nil {
		t.Errorf("Error loading Debian Package Control File grammar")
	}
}
