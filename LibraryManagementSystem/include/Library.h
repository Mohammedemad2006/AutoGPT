#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Member.h"
#include "Loan.h"
#include <vector>
#include <string>
#include <memory>

class Library {
private:
    std::vector<std::unique_ptr<Book>> books;
    std::vector<std::unique_ptr<Member>> members;
    std::vector<std::unique_ptr<Loan>> loans;

public:
    void addBook(std::unique_ptr<Book> book);
    void addMember(std::unique_ptr<Member> member);

    Book* findBookByISBN(const std::string& isbn) const;
    Member* findMemberByID(int memberId) const;

    void issueBook(const std::string& isbn, int memberId);
    void returnBook(const std::string& isbn);

    void displayAllBooks() const;
    void displayAllMembers() const;
    void displayAllLoans() const;
};

#endif
