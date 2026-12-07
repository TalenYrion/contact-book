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

  while (isActive) {

    std::cout << "\n\n\n\n1.Add contact\n";
    std::cout << "1.Load contact\n";
    std::cout << "1.Exit\n";

    if (!(std::cin >> option)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max());
      std::cout << "invalid choice\n";
      continue;
    }

    switch (option) {
    case 1: {
      std::cout << "Enter Full name: \n";
      std::getline(std::cin, b.name);
      std::cout << "Enter Phone number: \n";
      std::getline(std::cin, b.phone);
      if (b.name.empty() || b.phone.empty()) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max());
        std::cout << "Invalid input\n";
        continue;
      }
      c.add(b.name, b.phone);
      c.save();
      break;
    };
    }
  }

  return 0;
}
