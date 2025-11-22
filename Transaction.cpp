#include "Transaction.h"
#include <iostream>
#include <iomanip>

Transaction::Transaction(int userID, const std::string& userName, const std::string& bookISBN,
                         const std::string& bookTitle, const std::string& transactionType)
    : userID(userID), userName(userName), bookISBN(bookISBN),
      bookTitle(bookTitle), transactionType(transactionType) {
    timestamp = time(nullptr);
}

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
