#ifndef LOAN_H
#define LOAN_H

#include "Book.h"
#include "Member.h"
#include <ctime>

class Loan {
private:
    Book* book;
    Member* member;
    time_t dueDate;

public:
    Loan(Book* book, Member* member);

    Book* getBook() const;
    Member* getMember() const;
    time_t getDueDate() const;
    void display() const;
};

#endif
