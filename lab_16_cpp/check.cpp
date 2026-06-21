#include "check.h"
#include <iostream>
#include <limits>


int checkNumber::NumberInput() {
    std::cout << "Введите число: ";
    
    while (!(std::cin >> number)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cerr << "Ошибка! Введите число: ";
    }
    
    return number;
}
