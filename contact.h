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
  void save(const std::string &filename) const;
  void load(const std::string &filename);
  const std::vector<Contact> &getContacts() const;
  void resetVector();

private:
  std::vector<Contact> contacts;
};
