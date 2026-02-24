#include "MyLibrary.h"
#include <iostream>
#include <algorithm>

MyLibrary::MyLibrary(const std::string& name) : name(name) {}

void MyLibrary::addBook(std::shared_ptr<Book> book) {
    std::cout << "  Book added: \"" << book->getTitle() << "\"\n";
    bookRepo.addBook(std::move(book));
}

void MyLibrary::registerMember(std::shared_ptr<Member> member) {
    std::cout << "  Member registered: " << member->getName() << "\n";
    members.push_back(std::move(member));
}

bool MyLibrary::borrowBook(const std::string& memberId, const std::string& isbn) {
    auto member = findMember(memberId);
    auto book   = bookRepo.findByIsbn(isbn);

    if (!member) { std::cout << "  Member " << memberId << " not found.\n"; return false; }
    if (!book)   { std::cout << "  Book ISBN " << isbn << " not found.\n";  return false; }

    if (member->borrowBook(book)) {
        std::cout << "  \"" << book->getTitle() << "\" borrowed by " << member->getName() << ".\n";
        return true;
    }
    return false;
}

bool MyLibrary::returnBook(const std::string& memberId, const std::string& isbn) {
    auto member = findMember(memberId);
    auto book   = bookRepo.findByIsbn(isbn);

    if (!member) { std::cout << "  Member " << memberId << " not found.\n"; return false; }
    if (!book)   { std::cout << "  Book ISBN " << isbn << " not found.\n";  return false; }

    if (member->returnBook(isbn)) {
        std::cout << "  \"" << book->getTitle() << "\" returned by " << member->getName() << ".\n";
        return true;
    }
    return false;
}

void MyLibrary::listBooks() const {
    std::cout << "\n=== Books in " << name << " ===\n";
    bookRepo.listAll();
}

void MyLibrary::listMembers() const {
    std::cout << "\n=== Members of " << name << " ===\n";
    if (members.empty()) { std::cout << "  (no members)\n"; return; }
    for (const auto& m : members) m->print();
}

std::shared_ptr<Member> MyLibrary::findMember(const std::string& memberId) const {
    for (const auto& m : members) {
        if (m->getMemberId() == memberId) return m;
    }
    return nullptr;
}
