#include "User.h"
#include <iostream>

User::User() : id(0), name(""), contact("") {}

User::User(int id, const std::string& name, const std::string& contact)
    : id(id), name(name), contact(contact) {}

int User::getID() const {
    return id;
}

std::string User::getName() const {
    return name;
}

std::string User::getContact() const {
    return contact;
}

void User::display() const {
    std::cout << "User ID: " << id << "\n"
              << "Name: " << name << "\n"
              << "Contact: " << contact << "\n";
}

void User::saveToFile(std::ofstream& outFile) const {
    size_t len;
    
    outFile.write(reinterpret_cast<const char*>(&id), sizeof(id));
    
    len = name.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(name.c_str(), len);
    
    len = contact.length();
    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
    outFile.write(contact.c_str(), len);
}

User User::loadFromFile(std::ifstream& inFile) {
    int id;
    size_t len;
    std::string name, contact;
    
    inFile.read(reinterpret_cast<char*>(&id), sizeof(id));
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    name.resize(len);
    inFile.read(&name[0], len);
    
    inFile.read(reinterpret_cast<char*>(&len), sizeof(len));
    contact.resize(len);
    inFile.read(&contact[0], len);
    
    return User(id, name, contact);
}
