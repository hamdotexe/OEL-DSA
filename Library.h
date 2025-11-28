#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <unordered_map>
#include <string>
#include "Book.h"
#include "User.h"
#include "Transaction.h"

class Library {
private:
    std::vector<Book> books;
    std::unordered_map<int, User> users;
    std::vector<Transaction> transactionHistory;
    
    int findBookIndexByISBN(const std::string& isbn);
    void quickSortByTitle(std::vector<Book>& arr, int low, int high);
    void quickSortByAuthor(std::vector<Book>& arr, int low, int high);
    int partitionByTitle(std::vector<Book>& arr, int low, int high);
    int partitionByAuthor(std::vector<Book>& arr, int low, int high);

public:
    Library();
    
    void addBook(const Book& book);
    void addUser(const User& user);
    
    bool borrowBook(const std::string& isbn, int userID);
    bool returnBook(const std::string& isbn, int userID);
    
    std::vector<Book> searchBooksByTitle(const std::string& title);
    std::vector<Book> searchBooksByAuthor(const std::string& author);
    Book* searchBookByISBN(const std::string& isbn);
    
    User* searchUserByID(int id);
    std::vector<User> searchUsersByName(const std::string& name);
    
    void sortBooksByTitle();
    void sortBooksByAuthor();
    
    void displayAllBooks();
    void displayAllUsers();
    void displayTransactionHistory();
    void displayUserTransactionHistory(int userID);
    
    bool saveToFile();
    bool loadFromFile();
};

#endif
