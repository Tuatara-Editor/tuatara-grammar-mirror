import XCTest
import SwiftTreeSitter
import TreeSitterDebian

final class TreeSitterDebianTests: XCTestCase {
    func testCanLoadGrammar() throws {
        let parser = Parser()
        let language = Language(language: tree_sitter_debian())
        XCTAssertNoThrow(try parser.setLanguage(language),
                         "Error loading Debian Package Control File grammar")
    }
}
