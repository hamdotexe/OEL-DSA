#ifndef USER_H
#define USER_H

#include <string>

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
};

#endif
