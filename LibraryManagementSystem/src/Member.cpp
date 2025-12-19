#include "../include/Member.h"
#include <algorithm>

Member::Member(const std::string& name, int memberId)
    : name(name), memberId(memberId) {}

int Member::getMemberId() const {
    return memberId;
}

void Member::borrowBook(Book* book) {
    borrowedBooks.push_back(book);
}

void Member::returnBook(Book* book) {
    auto it = std::find(borrowedBooks.begin(), borrowedBooks.end(), book);
    if (it != borrowedBooks.end()) {
        borrowedBooks.erase(it);
    }
}

void Member::display() const {
    std::cout << "Member: " << name << ", ID: " << memberId
              << ", Borrowed Books: " << borrowedBooks.size() << std::endl;
}
