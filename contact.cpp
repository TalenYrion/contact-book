#include "contact.h"
#include <fstream>
#include <string>

void ContactBook::add(std::string &name, std::string &phone) {
  contacts.push_back({name, phone});
}

void ContactBook::save(const std::string &filename) const {
  std::ofstream outFile(filename);
  for (const auto &c : contacts) {
    outFile << c.name << ": " << c.phone << "\n";
  }
  outFile.close();
}
