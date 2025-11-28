#include "Transaction.h"
#include <iostream>
#include <iomanip>

Transaction::Transaction() : userID(0), userName(""), bookISBN(""), bookTitle(""), transactionType(""), timestamp(0) {}

Transaction::Transaction(int userID, const std::string& userName, const std::string& bookISBN,
                         const std::string& bookTitle, const std::string& transactionType)
    : userID(userID), userName(userName), bookISBN(bookISBN),
      bookTitle(bookTitle), transactionType(transactionType) {
    timestamp = time(nullptr);
}

Transaction::Transaction(int userID, const std::string& userName, const std::string& bookISBN,
                         const std::string& bookTitle, const std::string& transactionType, time_t ts)
    : userID(userID), userName(userName), bookISBN(bookISBN),
      bookTitle(bookTitle), transactionType(transactionType), timestamp(ts) {}

void Transaction::display() const {
    char timeStr[26];
    struct tm timeInfo;
    localtime_s(&timeInfo, &timestamp);
    asctime_s(timeStr, sizeof(timeStr), &timeInfo);
    
    std::cout << "Transaction Type: " << transactionType << "\n"
              << "User ID: " << userID << " | Name: " << userName << "\n"
              << "Book ISBN: " << bookISBN << " | Title: " << bookTitle << "\n"
              << "Timestamp: " << timeStr;
}

time_t Transaction::getTimestamp() const {
    return timestamp;
}

int Transaction::getUserID() const {
    return userID;
}

std::string Transaction::getBookISBN() const {
    return bookISBN;
}

void Transaction::saveToFile(std::ofstream& outFile) const {
    size_t len;
    
    outFile.write(reinterpret_cast<const char*>(&userID), sizeof(userID));
    
    len = userName.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(userName.c_str(), len);
    
    len = bookISBN.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(bookISBN.c_str(), len);
    
    len = bookTitle.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(bookTitle.c_str(), len);
    
    len = transactionType.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(transactionType.c_str(), len);
    
    outFile.write(reinterpret_cast<const char*>(&timestamp), sizeof(timestamp));
}

Transaction Transaction::loadFromFile(std::ifstream& inFile) {
    int userID;
    size_t len;
    std::string userName, bookISBN, bookTitle, transactionType;
    time_t timestamp;
    
    inFile.read(reinterpret_cast<char*>(&userID), sizeof(userID));
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    userName.resize(len);
    inFile.read(&userName[0], len);
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    bookISBN.resize(len);
    inFile.read(&bookISBN[0], len);
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    bookTitle.resize(len);
    inFile.read(&bookTitle[0], len);
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    transactionType.resize(len);
    inFile.read(&transactionType[0], len);
    
    inFile.read(reinterpret_cast<char*>(&timestamp), sizeof(timestamp));
    
    return Transaction(userID, userName, bookISBN, bookTitle, transactionType, timestamp);
}
