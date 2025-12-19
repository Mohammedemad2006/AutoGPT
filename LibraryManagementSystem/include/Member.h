#ifndef MEMBER_H
#define MEMBER_H

#include <iostream>
#include <string>
#include <vector>
#include "Book.h"

class Member {
private:
    std::string name;
    int memberId;
    std::vector<Book*> borrowedBooks;

public:
    Member(const std::string& name, int memberId);

    int getMemberId() const;
    void borrowBook(Book* book);
    void returnBook(Book* book);
    void display() const;
};

#endif
