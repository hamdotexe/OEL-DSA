#include "Book.h"
#include <iostream>

Book::Book() : title(""), author(""), isbn(""), isAvailable(true) {}

Book::Book(const std::string& title, const std::string& author, const std::string& isbn)
    : title(title), author(author), isbn(isbn), isAvailable(true) {}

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
