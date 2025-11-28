#include "Library.h"
#include <iostream>
#include <algorithm>
#include <cctype>
#include <fstream>

Library::Library() {}

void Library::addBook(const Book& book) {
    books.push_back(book);
    std::cout << "Book added successfully!\n";
}

void Library::addUser(const User& user) {
    users[user.getID()] = user;
    std::cout << "User added successfully!\n";
}

int Library::findBookIndexByISBN(const std::string& isbn) {
    for (size_t i = 0; i < books.size(); ++i) {
        if (books[i].getISBN() == isbn) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

bool Library::borrowBook(const std::string& isbn, int userID) {
    int index = findBookIndexByISBN(isbn);
    
    if (index == -1) {
        std::cout << "Book not found!\n";
        return false;
    }
    
    if (!books[index].getAvailability()) {
        std::cout << "Book is already borrowed!\n";
        return false;
    }
    
    auto userIt = users.find(userID);
    if (userIt == users.end()) {
        std::cout << "User not found!\n";
        return false;
    }
    
    books[index].setAvailability(false);
    Transaction transaction(userID, userIt->second.getName(), isbn,
                          books[index].getTitle(), "BORROW");
    transactionHistory.push_back(transaction);
    
    std::cout << "Book borrowed successfully!\n";
    return true;
}

bool Library::returnBook(const std::string& isbn, int userID) {
    int index = findBookIndexByISBN(isbn);
    
    if (index == -1) {
        std::cout << "Book not found!\n";
        return false;
    }
    
    if (books[index].getAvailability()) {
        std::cout << "Book is not currently borrowed!\n";
        return false;
    }
    
    auto userIt = users.find(userID);
    if (userIt == users.end()) {
        std::cout << "User not found!\n";
        return false;
    }
    
    books[index].setAvailability(true);
    Transaction transaction(userID, userIt->second.getName(), isbn,
                          books[index].getTitle(), "RETURN");
    transactionHistory.push_back(transaction);
    
    std::cout << "Book returned successfully!\n";
    return true;
}

std::vector<Book> Library::searchBooksByTitle(const std::string& title) {
    std::vector<Book> results;
    std::string lowerTitle = title;
    std::transform(lowerTitle.begin(), lowerTitle.end(), lowerTitle.begin(), ::tolower);
    
    for (const auto& book : books) {
        std::string bookTitle = book.getTitle();
        std::transform(bookTitle.begin(), bookTitle.end(), bookTitle.begin(), ::tolower);
        
        if (bookTitle.find(lowerTitle) != std::string::npos) {
            results.push_back(book);
        }
    }
    
    return results;
}

std::vector<Book> Library::searchBooksByAuthor(const std::string& author) {
    std::vector<Book> results;
    std::string lowerAuthor = author;
    std::transform(lowerAuthor.begin(), lowerAuthor.end(), lowerAuthor.begin(), ::tolower);
    
    for (const auto& book : books) {
        std::string bookAuthor = book.getAuthor();
        std::transform(bookAuthor.begin(), bookAuthor.end(), bookAuthor.begin(), ::tolower);
        
        if (bookAuthor.find(lowerAuthor) != std::string::npos) {
            results.push_back(book);
        }
    }
    
    return results;
}

Book* Library::searchBookByISBN(const std::string& isbn) {
    int index = findBookIndexByISBN(isbn);
    if (index != -1) {
        return &books[index];
    }
    return nullptr;
}

User* Library::searchUserByID(int id) {
    auto it = users.find(id);
    if (it != users.end()) {
        return &(it->second);
    }
    return nullptr;
}

std::vector<User> Library::searchUsersByName(const std::string& name) {
    std::vector<User> results;
    std::string lowerName = name;
    std::transform(lowerName.begin(), lowerName.end(), lowerName.begin(), ::tolower);
    
    for (const auto& pair : users) {
        std::string userName = pair.second.getName();
        std::transform(userName.begin(), userName.end(), userName.begin(), ::tolower);
        
        if (userName.find(lowerName) != std::string::npos) {
            results.push_back(pair.second);
        }
    }
    
    return results;
}

int Library::partitionByTitle(std::vector<Book>& arr, int low, int high) {
    std::string pivot = arr[high].getTitle();
    std::transform(pivot.begin(), pivot.end(), pivot.begin(), ::tolower);
    int i = low - 1;
    
    for (int j = low; j < high; ++j) {
        std::string currentTitle = arr[j].getTitle();
        std::transform(currentTitle.begin(), currentTitle.end(), currentTitle.begin(), ::tolower);
        
        if (currentTitle < pivot) {
            ++i;
            std::swap(arr[i], arr[j]);
        }
    }
    std::swap(arr[i + 1], arr[high]);
    return i + 1;
}

void Library::quickSortByTitle(std::vector<Book>& arr, int low, int high) {
    if (low < high) {
        int pi = partitionByTitle(arr, low, high);
        quickSortByTitle(arr, low, pi - 1);
        quickSortByTitle(arr, pi + 1, high);
    }
}

int Library::partitionByAuthor(std::vector<Book>& arr, int low, int high) {
    std::string pivot = arr[high].getAuthor();
    std::transform(pivot.begin(), pivot.end(), pivot.begin(), ::tolower);
    int i = low - 1;
    
    for (int j = low; j < high; ++j) {
        std::string currentAuthor = arr[j].getAuthor();
        std::transform(currentAuthor.begin(), currentAuthor.end(), currentAuthor.begin(), ::tolower);
        
        if (currentAuthor < pivot) {
            ++i;
            std::swap(arr[i], arr[j]);
        }
    }
    std::swap(arr[i + 1], arr[high]);
    return i + 1;
}

void Library::quickSortByAuthor(std::vector<Book>& arr, int low, int high) {
    if (low < high) {
        int pi = partitionByAuthor(arr, low, high);
        quickSortByAuthor(arr, low, pi - 1);
        quickSortByAuthor(arr, pi + 1, high);
    }
}

void Library::sortBooksByTitle() {
    if (!books.empty()) {
        quickSortByTitle(books, 0, static_cast<int>(books.size()) - 1);
        std::cout << "Books sorted by title!\n";
    }
}

void Library::sortBooksByAuthor() {
    if (!books.empty()) {
        quickSortByAuthor(books, 0, static_cast<int>(books.size()) - 1);
        std::cout << "Books sorted by author!\n";
    }
}

void Library::displayAllBooks() {
    if (books.empty()) {
        std::cout << "No books in the library.\n";
        return;
    }
    
    std::cout << "\n===== ALL BOOKS =====\n";
    for (size_t i = 0; i < books.size(); ++i) {
        std::cout << "\nBook #" << (i + 1) << ":\n";
        books[i].display();
        std::cout << "-------------------\n";
    }
}

void Library::displayAllUsers() {
    if (users.empty()) {
        std::cout << "No users registered.\n";
        return;
    }
    
    std::cout << "\n===== ALL USERS =====\n";
    for (const auto& pair : users) {
        pair.second.display();
        std::cout << "-------------------\n";
    }
}

void Library::displayTransactionHistory() {
    if (transactionHistory.empty()) {
        std::cout << "No transactions recorded.\n";
        return;
    }
    
    std::cout << "\n===== TRANSACTION HISTORY =====\n";
    for (size_t i = 0; i < transactionHistory.size(); ++i) {
        std::cout << "\nTransaction #" << (i + 1) << ":\n";
        transactionHistory[i].display();
        std::cout << "-------------------\n";
    }
}

void Library::displayUserTransactionHistory(int userID) {
    bool found = false;
    std::cout << "\n===== TRANSACTION HISTORY FOR USER ID: " << userID << " =====\n";
    
    for (size_t i = 0; i < transactionHistory.size(); ++i) {
        if (transactionHistory[i].getUserID() == userID) {
            std::cout << "\nTransaction #" << (i + 1) << ":\n";
            transactionHistory[i].display();
            std::cout << "-------------------\n";
            found = true;
        }
    }
    
    if (!found) {
        std::cout << "No transactions found for this user.\n";
    }
}

bool Library::saveToFile() {
    std::ofstream booksFile("library_books.dat", std::ios::binary);
    if (!booksFile) {
        std::cerr << "Error: Unable to save books data!\n";
        return false;
    }
    
    size_t bookCount = books.size();
    booksFile.write(reinterpret_cast<const char*>(&bookCount), sizeof(bookCount));
    for (const auto& book : books) {
        book.saveToFile(booksFile);
    }
    booksFile.close();
    
    std::ofstream usersFile("library_users.dat", std::ios::binary);
    if (!usersFile) {
        std::cerr << "Error: Unable to save users data!\n";
        return false;
    }
    
    size_t userCount = users.size();
    usersFile.write(reinterpret_cast<const char*>(&userCount), sizeof(userCount));
    for (const auto& pair : users) {
        pair.second.saveToFile(usersFile);
    }
    usersFile.close();
    
    std::ofstream transFile("library_transactions.dat", std::ios::binary);
    if (!transFile) {
        std::cerr << "Error: Unable to save transactions data!\n";
        return false;
    }
    
    size_t transCount = transactionHistory.size();
    transFile.write(reinterpret_cast<const char*>(&transCount), sizeof(transCount));
    for (const auto& transaction : transactionHistory) {
        transaction.saveToFile(transFile);
    }
    transFile.close();
    
    std::cout << "Data saved successfully!\n";
    return true;
}

bool Library::loadFromFile() {
    std::ifstream booksFile("library_books.dat", std::ios::binary);
    if (!booksFile) {
        return false;
    }
    
    books.clear();
    size_t bookCount;
    booksFile.read(reinterpret_cast<char*>(&bookCount), sizeof(bookCount));
    for (size_t i = 0; i < bookCount; ++i) {
        books.push_back(Book::loadFromFile(booksFile));
    }
    booksFile.close();
    
    std::ifstream usersFile("library_users.dat", std::ios::binary);
    if (!usersFile) {
        return false;
    }
    
    users.clear();
    size_t userCount;
    usersFile.read(reinterpret_cast<char*>(&userCount), sizeof(userCount));
    for (size_t i = 0; i < userCount; ++i) {
        User user = User::loadFromFile(usersFile);
        users[user.getID()] = user;
    }
    usersFile.close();
    
    std::ifstream transFile("library_transactions.dat", std::ios::binary);
    if (!transFile) {
        return false;
    }
    
    transactionHistory.clear();
    size_t transCount;
    transFile.read(reinterpret_cast<char*>(&transCount), sizeof(transCount));
    for (size_t i = 0; i < transCount; ++i) {
        transactionHistory.push_back(Transaction::loadFromFile(transFile));
    }
    transFile.close();
    
    std::cout << "Data loaded successfully!\n";
    std::cout << "Loaded " << books.size() << " books, " 
              << users.size() << " users, and " 
              << transactionHistory.size() << " transactions.\n";
    return true;
}
