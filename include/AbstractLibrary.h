#pragma once
#include "Book.h"
#include "Member.h"
#include <memory>
#include <string>

// Abstract interface — defines what any library must be able to do.
class AbstractLibrary {
public:
    virtual ~AbstractLibrary() = default;

    virtual void addBook(std::shared_ptr<Book> book)           = 0;
    virtual void registerMember(std::shared_ptr<Member> member) = 0;
    virtual bool borrowBook(const std::string& memberId, const std::string& isbn) = 0;
    virtual bool returnBook(const std::string& memberId, const std::string& isbn) = 0;
    virtual void listBooks()   const = 0;
    virtual void listMembers() const = 0;
};
