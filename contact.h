#pragma once
#include <string>
#include <vector>

class ContactBook {
public:
  struct Contact {
    std::string name;
    std::string phone;
  };
  void add(std::string &n, std::string &p);
  void save(const std::string &filename = "contactBook.txt") const;
  void load(const std::string &filename);

private:
  std::vector<Contact> contacts;
};
