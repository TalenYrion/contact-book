#include "contact.h"
#include <fstream>
#include <iostream>
#include <string>

void ContactBook::add(std::string &name, std::string &phone) {
  contacts.push_back({name, phone});
}

void ContactBook::save(const std::string &filename) const {
  std::ofstream outFile(filename);
  if (!outFile) {
    return;
  }
  for (const auto &c : contacts) {
    outFile << c.name << ": " << c.phone << "\n";
  }
}

void ContactBook::load(const std::string &filename) {
  std::ifstream inFile(filename);

  if (!inFile) {
    std::cout << "couldnt open file\n";
    return;
  }

  std::string line;
  while (std::getline(inFile, line)) {
    size_t separator = line.find(':');
    if (separator != std::string::npos) {
      Contact b;
      b.name = line.substr(0, separator);
      b.phone = line.substr(separator + 1);

      // delete the space before phone
      if (!b.phone.empty() && b.phone[0] == ' ') {
        b.phone.erase(0, 1);
      }
      contacts.push_back(b);
    }
  }
}

const std::vector<ContactBook::Contact> &ContactBook::getContacts() const {
  return contacts;
}

void ContactBook::remove(const int conatctOrder) {
  size_t index = conatctOrder - 1;
  if (conatctOrder > 0 && index < contacts.size()) {
    contacts.erase(contacts.begin() + index);
  }

  std::cout << "contact number " << conatctOrder << " deleted.\n";
}

void ContactBook::edit(const int contactOrder, const std::string name,
                       const std::string phone) {
  size_t index = contactOrder - 1;
  if (contactOrder > 0 && index < contacts.size()) {
    auto &currectContact = contacts[index];
    currectContact.name = name;
    currectContact.phone = phone;
 }
}

 std::vector<ContactBook::Contact> ContactBook::search (const std::string text) const{
    std::vector<Contact> results;
    for (const auto & c : contacts){
        if(c.name.find(text) != std::string::npos || c.phone.find(text) != std::string::npos){
            results.push_back(c);
        }
    }
    return results;
}
