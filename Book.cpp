#include "Book.h"
#include <iostream>

Book::Book() : title(""), author(""), isbn(""), isAvailable(true) {}

Book::Book(const std::string& title, const std::string& author, const std::string& isbn)
    : title(title), author(author), isbn(isbn), isAvailable(true) {}

Book::Book(const std::string& title, const std::string& author, const std::string& isbn, bool available)
    : title(title), author(author), isbn(isbn), isAvailable(available) {}

std::string Book::getTitle() const {
    return title;
}

std::string Book::getAuthor() const {
    return author;
}

std::string Book::getISBN() const {
    return isbn;
}

bool Book::getAvailability() const {
    return isAvailable;
}

void Book::setAvailability(bool availability) {
    isAvailable = availability;
}

void Book::display() const {
    std::cout << "Title: " << title << "\n"
              << "Author: " << author << "\n"
              << "ISBN: " << isbn << "\n"
              << "Status: " << (isAvailable ? "Available" : "Borrowed") << "\n";
}

void Book::saveToFile(std::ofstream& outFile) const {
    size_t len;
    
    len = title.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(title.c_str(), len);
    
    len = author.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(author.c_str(), len);
    
    len = isbn.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(isbn.c_str(), len);
    
    outFile.write(reinterpret_cast<const char*>(&isAvailable), sizeof(isAvailable));
}

Book Book::loadFromFile(std::ifstream& inFile) {
    size_t len;
    std::string title, author, isbn;
    bool available;
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    title.resize(len);
    inFile.read(&title[0], len);
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    author.resize(len);
    inFile.read(&author[0], len);
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    isbn.resize(len);
    inFile.read(&isbn[0], len);
    
    inFile.read(reinterpret_cast<char*>(&available), sizeof(available));
    
    return Book(title, author, isbn, available);
}
