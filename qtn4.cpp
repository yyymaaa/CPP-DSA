/*
Write a program using functions that determines whether a character input by a
user is uppercase or lower case.
*/

#include <iostream>
#include <string>
#include <cctype>

bool isUppercase (char input) {
    if (std::isupper(input)) {
        return true;
    } else {
        return false;
    }
}

int main() {
    char userInput;
    std::cout << "Enter a character A-Z: " << std::endl;
    std::cin >> userInput;

    if (isUppercase(userInput) == true) {
        std::cout << "Your character is uppercase." << std::endl;
    } else {
        std::cout <<"Your character is lowercase." << std::endl;
    }
}