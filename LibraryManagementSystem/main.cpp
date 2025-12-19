#include "include/Library.h"
#include <iostream>
#include <limits>
#include <memory>

void displayMenu() {
    std::cout << "\n--- Library Management System ---\n";
    std::cout << "1. Add Book\n";
    std::cout << "2. Add Member\n";
    std::cout << "3. Issue Book\n";
    std::cout << "4. Return Book\n";
    std::cout << "5. Display All Books\n";
    std::cout << "6. Display All Members\n";
    std::cout << "7. Display All Loans\n";
    std::cout << "8. Exit\n";
    std::cout << "Enter your choice: ";
}

int getIntegerInput() {
    int value;
    while (!(std::cin >> value)) {
        std::cout << "Invalid input. Please enter a number: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return value;
}

int main() {
    Library library;

    // Sample data
    library.addBook(std::make_unique<Book>("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565"));
    library.addBook(std::make_unique<Book>("To Kill a Mockingbird", "Harper Lee", "9780061120084"));
    library.addMember(std::make_unique<Member>("Alice", 101));
    library.addMember(std::make_unique<Member>("Bob", 102));

    int choice;
    while (true) {
        displayMenu();
        choice = getIntegerInput();

        std::string title, author, isbn;
        std::string name;
        int memberId;

        switch (choice) {
            case 1:
                std::cout << "Enter title: ";
                std::cin.ignore();
                std::getline(std::cin, title);
                std::cout << "Enter author: ";
                std::getline(std::cin, author);
                std::cout << "Enter ISBN: ";
                std::getline(std::cin, isbn);
                library.addBook(std::make_unique<Book>(title, author, isbn));
                break;
            case 2:
                std::cout << "Enter name: ";
                std::cin.ignore();
                std::getline(std::cin, name);
                std::cout << "Enter member ID: ";
                memberId = getIntegerInput();
                library.addMember(std::make_unique<Member>(name, memberId));
                break;
            case 3:
                std::cout << "Enter ISBN of book to issue: ";
                std::cin.ignore();
                std::getline(std::cin, isbn);
                std::cout << "Enter member ID: ";
                memberId = getIntegerInput();
                library.issueBook(isbn, memberId);
                break;
            case 4:
                std::cout << "Enter ISBN of book to return: ";
                std::cin.ignore();
                std::getline(std::cin, isbn);
                library.returnBook(isbn);
                break;
            case 5:
                library.displayAllBooks();
                break;
            case 6:
                library.displayAllMembers();
                break;
            case 7:
                library.displayAllLoans();
                break;
            case 8:
                std::cout << "Exiting..." << std::endl;
                return 0;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
        }
    }

    return 0;
}
