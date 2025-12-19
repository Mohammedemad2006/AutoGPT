#include "../include/Library.h"
#include <iostream>
#include <algorithm>
#include <memory>

void Library::addBook(std::unique_ptr<Book> book) {
    books.push_back(std::move(book));
}

void Library::addMember(std::unique_ptr<Member> member) {
    members.push_back(std::move(member));
}

Book* Library::findBookByISBN(const std::string& isbn) const {
    for (const auto& book : books) {
        if (book->getISBN() == isbn) {
            return book.get();
        }
    }
    return nullptr;
}

Member* Library::findMemberByID(int memberId) const {
    for (const auto& member : members) {
        if (member->getMemberId() == memberId) {
            return member.get();
        }
    }
    return nullptr;
}

void Library::issueBook(const std::string& isbn, int memberId) {
    Book* book = findBookByISBN(isbn);
    Member* member = findMemberByID(memberId);

    if (book && book->isBookAvailable() && member) {
        book->borrowBook();
        member->borrowBook(book);
        loans.push_back(std::make_unique<Loan>(book, member));
        std::cout << "Book issued successfully." << std::endl;
    } else {
        std::cout << "Book could not be issued. Check ISBN, Member ID, or book availability." << std::endl;
    }
}

void Library::returnBook(const std::string& isbn) {
    auto it = std::find_if(loans.begin(), loans.end(), [&](const std::unique_ptr<Loan>& loan) {
        return loan->getBook()->getISBN() == isbn;
    });

    if (it != loans.end()) {
        Loan* loan = it->get();
        loan->getBook()->returnBook();
        loan->getMember()->returnBook(loan->getBook());
        loans.erase(it);
        std::cout << "Book returned successfully." << std::endl;
    } else {
        std::cout << "Could not return book. No active loan found for this ISBN." << std::endl;
    }
}

void Library::displayAllBooks() const {
    std::cout << "--- All Books ---" << std::endl;
    for (const auto& book : books) {
        book->display();
    }
}

void Library::displayAllMembers() const {
    std::cout << "--- All Members ---" << std::endl;
    for (const auto& member : members) {
        member->display();
    }
}

void Library::displayAllLoans() const {
    std::cout << "--- All Loans ---" << std::endl;
    for (const auto& loan : loans) {
        loan->display();
    }
}
