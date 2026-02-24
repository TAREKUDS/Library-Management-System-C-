#include "Member.h"
#include <iostream>
#include <algorithm>

Member::Member(const std::string& name, const std::string& memberId)
    : name(name), memberId(memberId) {}

const std::string& Member::getName()     const { return name; }
const std::string& Member::getMemberId() const { return memberId; }

bool Member::borrowBook(std::shared_ptr<Book> book) {
    if (static_cast<int>(borrowedBooks.size()) >= getBorrowLimit()) {
        std::cout << "  " << name << " has reached the borrow limit (" << getBorrowLimit() << ").\n";
        return false;
    }
    if (!book->isAvailable()) {
        std::cout << "  \"" << book->getTitle() << "\" is not available.\n";
        return false;
    }
    book->setAvailable(false);
    borrowedBooks.push_back(std::move(book));
    return true;
}

bool Member::returnBook(const std::string& isbn) {
    auto it = std::find_if(borrowedBooks.begin(), borrowedBooks.end(),
        [&isbn](const std::shared_ptr<Book>& b) { return b->getIsbn() == isbn; });

    if (it == borrowedBooks.end()) {
        std::cout << "  " << name << " does not hold ISBN " << isbn << ".\n";
        return false;
    }
    (*it)->setAvailable(true);
    borrowedBooks.erase(it);
    return true;
}

void Member::listBorrowedBooks() const {
    if (borrowedBooks.empty()) {
        std::cout << "  " << name << " has no borrowed books.\n";
        return;
    }
    std::cout << "  " << name << "'s borrowed books:\n";
    for (const auto& book : borrowedBooks) book->print();
}

void Member::print() const {
    std::cout << "  [" << memberType() << "] " << name
              << "  (ID: " << memberId
              << ", limit: " << getBorrowLimit()
              << ", borrowed: " << borrowedBooks.size() << ")\n";
}
