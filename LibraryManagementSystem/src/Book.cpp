#include "../include/Book.h"

Book::Book(const std::string& title, const std::string& author, const std::string& isbn)
    : title(title), author(author), isbn(isbn), isAvailable(true) {}

std::string Book::getISBN() const {
    return isbn;
}

bool Book::isBookAvailable() const {
    return isAvailable;
}

void Book::borrowBook() {
    if (isAvailable) {
        isAvailable = false;
    } else {
        std::cout << "Book is already borrowed." << std::endl;
    }
}

void Book::returnBook() {
    isAvailable = true;
}

void Book::display() const {
    std::cout << "Title: " << title << ", Author: " << author << ", ISBN: " << isbn
              << ", Status: " << (isAvailable ? "Available" : "Borrowed") << std::endl;
}
