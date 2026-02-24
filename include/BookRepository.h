#pragma once
#include "Book.h"
#include <vector>
#include <memory>
#include <string>

// Owned by MyLibrary (Composition).
// Wraps a vector of Books and provides simple lookup/listing.
class BookRepository {
public:
    void addBook(std::shared_ptr<Book> book);
    std::shared_ptr<Book> findByIsbn(const std::string& isbn) const;
    void listAll() const;

private:
    std::vector<std::shared_ptr<Book>> books;
};
