#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>
#include <ctime>
#include <fstream>

class Transaction {
private:
    int userID;
    std::string userName;
    std::string bookISBN;
    std::string bookTitle;
    std::string transactionType;
    time_t timestamp;

public:
    Transaction();
    Transaction(int userID, const std::string& userName, const std::string& bookISBN,
                const std::string& bookTitle, const std::string& transactionType);
    Transaction(int userID, const std::string& userName, const std::string& bookISBN,
                const std::string& bookTitle, const std::string& transactionType, time_t ts);
    
    void display() const;
    time_t getTimestamp() const;
    int getUserID() const;
    std::string getBookISBN() const;
    
    void saveToFile(std::ofstream& outFile) const;
    static Transaction loadFromFile(std::ifstream& inFile);
};

#endif
