#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <fstream>

class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    bool isAvailable;

public:
    Book();
    Book(const std::string& title, const std::string& author, const std::string& isbn);
    Book(const std::string& title, const std::string& author, const std::string& isbn, bool available);
    
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getISBN() const;
    bool getAvailability() const;
    
    void setAvailability(bool availability);
    
    void display() const;
    
    void saveToFile(std::ofstream& outFile) const;
    static Book loadFromFile(std::ifstream& inFile);
};

#endif
