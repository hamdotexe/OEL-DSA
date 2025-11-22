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
