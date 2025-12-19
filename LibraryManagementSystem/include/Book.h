#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>

class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    bool isAvailable;

public:
    Book(const std::string& title, const std::string& author, const std::string& isbn);

    std::string getISBN() const;
    bool isBookAvailable() const;
    void borrowBook();
    void returnBook();
    void display() const;
};

#endif
