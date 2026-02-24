#include "Book.h"
#include <iostream>

Book::Book(const std::string& title, const std::string& author, const std::string& isbn)
    : title(title), author(author), isbn(isbn), available(true) {}

const std::string& Book::getTitle()  const { return title; }
const std::string& Book::getAuthor() const { return author; }
const std::string& Book::getIsbn()   const { return isbn; }
bool               Book::isAvailable() const { return available; }

void Book::setAvailable(bool a) { available = a; }

void Book::print() const {
    std::cout << "  [" << isbn << "] \"" << title << "\" by " << author
              << (available ? " (available)" : " (borrowed)") << "\n";
}
