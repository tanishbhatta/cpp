#include <iostream>
#include <string>

int main(){
    std::string n{};
    int age{}, birth_year{};
    int curr = 2026;
    std::cout << "What is your name?\n-> ";
    std::getline(std::cin, n);
    std::cout << "Enter your age: ";
    std::cin >> age;
    birth_year = curr - age;
    std::cout << "------------------------" << std::endl;
    std::cout << "  PERSONAL INFORMATION  " << std::endl;
    std::cout << "Name: " << n << "\n";
    std::cout << "Birth Year: " << birth_year << "\n";
    std::cout << "------------------------" << std::endl;
}