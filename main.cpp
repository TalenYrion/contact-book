#include "contact.h"
#include <iostream>
#include <limits>
#include <string>

int main() {
  std::cout << "---Contact Book---- \n\n\n";
  bool isActive = true;
  int option;
  ContactBook::Contact b;
  ContactBook c;
  std::string filename = "contactbook.txt";
  int contactOrder = 1;

  c.load(filename);
  while (isActive) {

    std::cout << "\n\n\n\n1.Add contact\n";
    std::cout << "2.Load contact\n";
    std::cout << "3.Exit\n";
    std::cout << "4.Remove\n";
    std::cout << "5.Edit\n";
    std::cout << "6.search\n";

    if (!(std::cin >> option)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cout << "invalid choice\n";
      continue;
    }

    switch (option) {
    case 1: {
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

      std::cout << "Enter Full name: \n";
      std::getline(std::cin, b.name);
      std::cout << "Enter Phone number: \n";
      std::getline(std::cin, b.phone);
      if (b.name.empty() || b.phone.empty()) {
        std::cout << "Invalid input\n";
        continue;
      }
      std::cout << b.name << " " << b.phone << "\n";
      c.add(b.name, b.phone);
      c.save(filename);
      break;
    }
    case 2: {
      for (const auto &b : c.getContacts()) {
        std::cout << contactOrder << ". " << b.name << ": " << b.phone << "\n";
        contactOrder++;
      }
      contactOrder = 1;
      break;
    }
    case 3: {
      isActive = false;
      break;
    }
    case 4: {

      std::cout << "Enter the contact number: \n";
      if (!(std::cin >> contactOrder)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "invalid input\n";
        continue;
      }
      c.remove(contactOrder);
      c.save(filename);
      contactOrder = 1;

      break;
    }
    case 5: {

      std::cout << "Enter the contact number: \n";
      if (!(std::cin >> contactOrder)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "invalid input\n";
        continue;
      };
      std::string newName, newPhone;

      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

      std::cout << "Enter Full name: \n";
      std::getline(std::cin, newName);
      std::cout << "Enter Phone number: \n";
      std::getline(std::cin, newPhone);

      c.edit(contactOrder, newName, newPhone);
      c.save(filename);
      std::cout << "contact no " << contactOrder << " updated to \n"
                << newName << ": " << newPhone << "\n";

      contactOrder = 1;
      break;
    }
    case 6: {
      std::string text;
      std::cout << "search for a contact \n";
      if (!(std::cin >> text)) {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "invalid input\n";
        continue;
      };
      auto results = c.search(text);
      if (results.empty()) {
        std::cout << "No match was found\n";
      } else {
        for (const auto &b : results) {
          std::cout << contactOrder << ". " << b.name << " " << b.phone << "\n";
        }
      }
      break;
    }

    default: {
      std::cout << "invalid input\n";
      break;
    }
    }
  }

  return 0;
}
