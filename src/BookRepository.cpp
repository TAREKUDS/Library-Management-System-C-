#include "BookRepository.h"
#include <iostream>
#include <algorithm>

void BookRepository::addBook(std::shared_ptr<Book> book) {
    books.push_back(std::move(book));
}

std::shared_ptr<Book> BookRepository::findByIsbn(const std::string& isbn) const {
    for (const auto& book : books) {
        if (book->getIsbn() == isbn) return book;
    }
    return nullptr;
}

void BookRepository::listAll() const {
    if (books.empty()) {
        std::cout << "  (no books)\n";
        return;
    }
    for (const auto& book : books) {
        book->print();
    }
}
