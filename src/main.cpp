#include<iostream>
#include<string>

#include"palindrom_check.h"

int main() {
    std::cout << "Введите строку: ";
    std::string my_string;
    std::cin >> my_string;
    std::cout << (palindrom_check(my_string) ? "is palindrom" : "is not palindrom") << "\n";
    return 0;
}