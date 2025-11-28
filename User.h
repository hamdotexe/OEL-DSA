#ifndef USER_H
#define USER_H

#include <string>
#include <fstream>

class User {
private:
    int id;
    std::string name;
    std::string contact;

public:
    User();
    User(int id, const std::string& name, const std::string& contact);
    
    int getID() const;
    std::string getName() const;
    std::string getContact() const;
    
    void display() const;
    
    void saveToFile(std::ofstream& outFile) const;
    static User loadFromFile(std::ifstream& inFile);
};

#endif
