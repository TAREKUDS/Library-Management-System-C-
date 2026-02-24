#pragma once
#include "AbstractLibrary.h"
#include "BookRepository.h"
#include <vector>
#include <string>

// Concrete library.
//   Composition  : owns a BookRepository (created/destroyed with MyLibrary).
//   Aggregation  : holds shared_ptrs to Members (members live independently).
//   Association  : borrowBook() links a Member to a Book temporarily.
class MyLibrary : public AbstractLibrary {
public:
    explicit MyLibrary(const std::string& name);

    void addBook(std::shared_ptr<Book> book)            override;
    void registerMember(std::shared_ptr<Member> member) override;
    bool borrowBook(const std::string& memberId, const std::string& isbn) override;
    bool returnBook(const std::string& memberId, const std::string& isbn) override;
    void listBooks()   const override;
    void listMembers() const override;

private:
    std::string    name;
    BookRepository bookRepo;                          // Composition
    std::vector<std::shared_ptr<Member>> members;    // Aggregation

    std::shared_ptr<Member> findMember(const std::string& memberId) const;
};
