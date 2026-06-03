#include <iostream>
#include <string>

int main() {
  std::string name;
  int age;

  std::cout
      << "========================================\n🌟 Welcome to Day 1 of C++ "
         "in Antigravity! 🌟\n========================================\n";
  std::cout << "Enter your first name: ";
  std::cin >> name;
  std::cout << "Enter your age: ";
  std::cin >> age;
  std::cout << "\n👋 Hello, " << name << "! Great to meet you!\n🚀 You are "
            << age
            << " years old and starting your C++ adventure today.\n📈 Fun "
               "Fact: In C++, simple arithmetic is fast. "
            << name << " was " << age
            << " years old when this ran in "
               "2026.\n========================================\n";

  return 0;
}