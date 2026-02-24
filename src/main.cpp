#include "MyLibrary.h"
#include "RegularMember.h"
#include "PremiumMember.h"
#include <iostream>
#include <memory>

int main() {
    std::cout << "========================================\n";
    std::cout << "    Library Management System (C++)\n";
    std::cout << "========================================\n\n";

    MyLibrary library("City Central Library");

    // --- Add books ---
    std::cout << "--- Adding Books ---\n";
    library.addBook(std::make_shared<Book>("The Pragmatic Programmer",      "Hunt & Thomas",      "ISBN-001"));
    library.addBook(std::make_shared<Book>("Clean Code",                    "Robert Martin",      "ISBN-002"));
    library.addBook(std::make_shared<Book>("Design Patterns",               "Gang of Four",       "ISBN-003"));
    library.addBook(std::make_shared<Book>("The C++ Programming Language",  "Bjarne Stroustrup",  "ISBN-004"));
    library.addBook(std::make_shared<Book>("Effective Modern C++",          "Scott Meyers",       "ISBN-005"));

    // --- Register members ---
    std::cout << "\n--- Registering Members ---\n";
    library.registerMember(std::make_shared<RegularMember>("Alice", "M001"));
    library.registerMember(std::make_shared<RegularMember>("Carol", "M002"));
    library.registerMember(std::make_shared<PremiumMember>("Bob",   "M003"));

    // --- Initial state ---
    library.listBooks();
    library.listMembers();

    // --- Borrow books ---
    std::cout << "\n--- Borrowing Books ---\n";
    library.borrowBook("M001", "ISBN-001");   // Alice borrows #1
    library.borrowBook("M001", "ISBN-002");   // Alice borrows #2
    library.borrowBook("M001", "ISBN-003");   // Alice borrows #3  (now at limit)
    library.borrowBook("M001", "ISBN-004");   // Alice tries #4    -> limit reached

    std::cout << "\n";
    library.borrowBook("M003", "ISBN-004");   // Bob borrows #4
    library.borrowBook("M003", "ISBN-005");   // Bob borrows #5
    library.borrowBook("M003", "ISBN-001");   // Bob tries #1      -> not available

    // --- State after borrowing ---
    library.listBooks();

    // --- Return a book ---
    std::cout << "\n--- Returning Books ---\n";
    library.returnBook("M001", "ISBN-001");   // Alice returns #1
    library.borrowBook("M003", "ISBN-001");   // Bob can now borrow it

    // --- Final state ---
    library.listBooks();
    library.listMembers();

    return 0;
}
