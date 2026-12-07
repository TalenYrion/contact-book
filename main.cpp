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

  c.load(filename);
  while (isActive) {

    std::cout << "\n\n\n\n1.Add contact\n";
    std::cout << "2.Load contact\n";
    std::cout << "3.Exit\n";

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
        std::cout << b.name << ": " << b.phone << "\n";
      }
      break;
    }
    case 3: {
      isActive = false;
      break;
    }
    default: {
      std::cout << "invalid input\n";
      continue;
    }
    }
  }

  return 0;
}
