#pragma once
#include <string>

class Book {
public:
    Book(const std::string& title, const std::string& author, const std::string& isbn);

    const std::string& getTitle()  const;
    const std::string& getAuthor() const;
    const std::string& getIsbn()   const;
    bool               isAvailable() const;

    void setAvailable(bool available);
    void print() const;

private:
    std::string title;
    std::string author;
    std::string isbn;
    bool        available;
};
