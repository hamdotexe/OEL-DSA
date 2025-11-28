#include <iostream>
#include <string>
#include <limits>
#include "Library.h"

void clearInputBuffer() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void displayMainMenu() {
    std::cout << "\n========================================\n";
    std::cout << "   LIBRARY MANAGEMENT SYSTEM\n";
    std::cout << "========================================\n";
    std::cout << "1.  Book Management\n";
    std::cout << "2.  User Management\n";
    std::cout << "3.  Borrow Book\n";
    std::cout << "4.  Return Book\n";
    std::cout << "5.  Search Books\n";
    std::cout << "6.  Search Users\n";
    std::cout << "7.  Sort Books\n";
    std::cout << "8.  View Transaction History\n";
    std::cout << "9.  Display All Books\n";
    std::cout << "10. Display All Users\n";
    std::cout << "11. Save Data\n";
    std::cout << "0.  Exit\n";
    std::cout << "========================================\n";
    std::cout << "Enter your choice: ";
}

void bookManagementMenu(Library& library) {
    int choice;
    std::cout << "\n----- BOOK MANAGEMENT -----\n";
    std::cout << "1. Add Book\n";
    std::cout << "2. View All Books\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Enter choice: ";
    std::cin >> choice;
    clearInputBuffer();
    
    if (choice == 1) {
        std::string title, author, isbn;
        std::cout << "Enter Book Title: ";
        std::getline(std::cin, title);
        std::cout << "Enter Author: ";
        std::getline(std::cin, author);
        std::cout << "Enter ISBN: ";
        std::getline(std::cin, isbn);
        
        Book book(title, author, isbn);
        library.addBook(book);
    } else if (choice == 2) {
        library.displayAllBooks();
    }
}

void userManagementMenu(Library& library) {
    int choice;
    std::cout << "\n----- USER MANAGEMENT -----\n";
    std::cout << "1. Add User\n";
    std::cout << "2. View All Users\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Enter choice: ";
    std::cin >> choice;
    clearInputBuffer();
    
    if (choice == 1) {
        int id;
        std::string name, contact;
        std::cout << "Enter User ID: ";
        std::cin >> id;
        clearInputBuffer();
        std::cout << "Enter Name: ";
        std::getline(std::cin, name);
        std::cout << "Enter Contact: ";
        std::getline(std::cin, contact);
        
        User user(id, name, contact);
        library.addUser(user);
    } else if (choice == 2) {
        library.displayAllUsers();
    }
}

void borrowBookMenu(Library& library) {
    std::string isbn;
    int userID;
    
    std::cout << "\n----- BORROW BOOK -----\n";
    std::cout << "Enter Book ISBN: ";
    std::getline(std::cin, isbn);
    std::cout << "Enter User ID: ";
    std::cin >> userID;
    clearInputBuffer();
    
    library.borrowBook(isbn, userID);
}

void returnBookMenu(Library& library) {
    std::string isbn;
    int userID;
    
    std::cout << "\n----- RETURN BOOK -----\n";
    std::cout << "Enter Book ISBN: ";
    std::getline(std::cin, isbn);
    std::cout << "Enter User ID: ";
    std::cin >> userID;
    clearInputBuffer();
    
    library.returnBook(isbn, userID);
}

void searchBooksMenu(Library& library) {
    int choice;
    std::cout << "\n----- SEARCH BOOKS -----\n";
    std::cout << "1. Search by Title\n";
    std::cout << "2. Search by Author\n";
    std::cout << "3. Search by ISBN\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Enter choice: ";
    std::cin >> choice;
    clearInputBuffer();
    
    if (choice == 1) {
        std::string title;
        std::cout << "Enter Title: ";
        std::getline(std::cin, title);
        
        std::vector<Book> results = library.searchBooksByTitle(title);
        if (results.empty()) {
            std::cout << "No books found!\n";
        } else {
            std::cout << "\nSearch Results (" << results.size() << " found):\n";
            for (size_t i = 0; i < results.size(); ++i) {
                std::cout << "\nBook #" << (i + 1) << ":\n";
                results[i].display();
                std::cout << "-------------------\n";
            }
        }
    } else if (choice == 2) {
        std::string author;
        std::cout << "Enter Author: ";
        std::getline(std::cin, author);
        
        std::vector<Book> results = library.searchBooksByAuthor(author);
        if (results.empty()) {
            std::cout << "No books found!\n";
        } else {
            std::cout << "\nSearch Results (" << results.size() << " found):\n";
            for (size_t i = 0; i < results.size(); ++i) {
                std::cout << "\nBook #" << (i + 1) << ":\n";
                results[i].display();
                std::cout << "-------------------\n";
            }
        }
    } else if (choice == 3) {
        std::string isbn;
        std::cout << "Enter ISBN: ";
        std::getline(std::cin, isbn);
        
        Book* result = library.searchBookByISBN(isbn);
        if (result == nullptr) {
            std::cout << "Book not found!\n";
        } else {
            std::cout << "\nBook Found:\n";
            result->display();
        }
    }
}

void searchUsersMenu(Library& library) {
    int choice;
    std::cout << "\n----- SEARCH USERS -----\n";
    std::cout << "1. Search by ID\n";
    std::cout << "2. Search by Name\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Enter choice: ";
    std::cin >> choice;
    clearInputBuffer();
    
    if (choice == 1) {
        int id;
        std::cout << "Enter User ID: ";
        std::cin >> id;
        clearInputBuffer();
        
        User* result = library.searchUserByID(id);
        if (result == nullptr) {
            std::cout << "User not found!\n";
        } else {
            std::cout << "\nUser Found:\n";
            result->display();
        }
    } else if (choice == 2) {
        std::string name;
        std::cout << "Enter Name: ";
        std::getline(std::cin, name);
        
        std::vector<User> results = library.searchUsersByName(name);
        if (results.empty()) {
            std::cout << "No users found!\n";
        } else {
            std::cout << "\nSearch Results (" << results.size() << " found):\n";
            for (size_t i = 0; i < results.size(); ++i) {
                std::cout << "\nUser #" << (i + 1) << ":\n";
                results[i].display();
                std::cout << "-------------------\n";
            }
        }
    }
}

void sortBooksMenu(Library& library) {
    int choice;
    std::cout << "\n----- SORT BOOKS -----\n";
    std::cout << "1. Sort by Title (Ascending)\n";
    std::cout << "2. Sort by Author (Ascending)\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Enter choice: ";
    std::cin >> choice;
    clearInputBuffer();
    
    if (choice == 1) {
        library.sortBooksByTitle();
    } else if (choice == 2) {
        library.sortBooksByAuthor();
    }
}

void viewTransactionHistoryMenu(Library& library) {
    int choice;
    std::cout << "\n----- TRANSACTION HISTORY -----\n";
    std::cout << "1. View All Transactions\n";
    std::cout << "2. View User Transaction History\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Enter choice: ";
    std::cin >> choice;
    clearInputBuffer();
    
    if (choice == 1) {
        library.displayTransactionHistory();
    } else if (choice == 2) {
        int userID;
        std::cout << "Enter User ID: ";
        std::cin >> userID;
        clearInputBuffer();
        library.displayUserTransactionHistory(userID);
    }
}

void initializeSampleData(Library& library) {
    library.addUser(User(101, "Alice Johnson", "alice@email.com"));
    library.addUser(User(102, "Bob Smith", "bob@email.com"));
    library.addUser(User(103, "Carol White", "carol@email.com"));
    
    library.addBook(Book("The Great Gatsby", "F. Scott Fitzgerald", "978-0-7432-7356-5"));
    library.addBook(Book("To Kill a Mockingbird", "Harper Lee", "978-0-06-112008-4"));
    library.addBook(Book("1984", "George Orwell", "978-0-452-28423-4"));
    library.addBook(Book("Pride and Prejudice", "Jane Austen", "978-0-14-143951-8"));
    library.addBook(Book("The Catcher in the Rye", "J.D. Salinger", "978-0-316-76948-0"));
    
    std::cout << "Sample data initialized successfully!\n";
}

int main() {
    Library library;
    int choice;
    bool running = true;
    
    std::cout << "Welcome to Library Management System!\n";
    std::cout << "\nChecking for existing data...\n";
    
    if (library.loadFromFile()) {
        std::cout << "Previous data loaded successfully!\n";
    } else {
        std::cout << "No previous data found. Starting fresh.\n";
        std::cout << "Would you like to load sample data? (1=Yes, 0=No): ";
        std::cin >> choice;
        clearInputBuffer();
        
        if (choice == 1) {
            initializeSampleData(library);
        }
    }
    
    while (running) {
        displayMainMenu();
        std::cin >> choice;
        clearInputBuffer();
        
        switch (choice) {
            case 1:
                bookManagementMenu(library);
                break;
            case 2:
                userManagementMenu(library);
                break;
            case 3:
                borrowBookMenu(library);
                break;
            case 4:
                returnBookMenu(library);
                break;
            case 5:
                searchBooksMenu(library);
                break;
            case 6:
                searchUsersMenu(library);
                break;
            case 7:
                sortBooksMenu(library);
                break;
            case 8:
                viewTransactionHistoryMenu(library);
                break;
            case 9:
                library.displayAllBooks();
                break;
            case 10:
                library.displayAllUsers();
                break;
            case 11:
                std::cout << "\nSaving data...\n";
                library.saveToFile();
                break;
            case 0:
                std::cout << "\nSaving data...\n";
                if (library.saveToFile()) {
                    std::cout << "Data saved successfully!\n";
                } else {
                    std::cout << "Warning: Failed to save some data!\n";
                }
                std::cout << "Thank you for using Library Management System!\n";
                running = false;
                break;
            default:
                std::cout << "\nInvalid choice! Please try again.\n";
        }
    }
    
    return 0;
}
