#include "../include/Loan.h"
#include <iostream>
#include <iomanip>
#include <sstream>

Loan::Loan(Book* book, Member* member)
    : book(book), member(member) {
    dueDate = time(0) + 14 * 24 * 60 * 60; // Due in 14 days
}

Book* Loan::getBook() const {
    return book;
}

Member* Loan::getMember() const {
    return member;
}

time_t Loan::getDueDate() const {
    return dueDate;
}

void Loan::display() const {
    std::tm* ptm = std::localtime(&dueDate);
    std::stringstream ss;
    ss << std::put_time(ptm, "%c"); // Format as standard date and time string
    std::string dueDateStr = ss.str();

    std::cout << "Loan Details: " << std::endl;
    book->display();
    member->display();
    std::cout << "Due Date: " << dueDateStr << std::endl;
}
