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
  void remove(const int contactOrder);
  void edit (const int contactOrder, const std::string name, const std::string phone);

  std::vector<Contact> search (const std::string text) const;

  const std::vector<Contact> &getContacts() const;

private:
  std::vector<Contact> contacts;
};
