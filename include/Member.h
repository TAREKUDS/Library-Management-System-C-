#pragma once
#include "Book.h"
#include <string>
#include <vector>
#include <memory>

class Member {
public:
    Member(const std::string& name, const std::string& memberId);
    virtual ~Member() = default;

    const std::string& getName()     const;
    const std::string& getMemberId() const;

    // Each subclass defines its own limit
    virtual int getBorrowLimit() const = 0;

    bool borrowBook(std::shared_ptr<Book> book);
    bool returnBook(const std::string& isbn);

    void listBorrowedBooks() const;
    void print() const;

protected:
    virtual std::string memberType() const = 0;

private:
    std::string name;
    std::string memberId;
    std::vector<std::shared_ptr<Book>> borrowedBooks;  // Association
};
