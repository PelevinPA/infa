#include "Beer.h"
#include <iostream>

Beer::Beer(const std::string& n, double abv, const std::string& t)
    : AlcoholicBeverage(n, abv), type(t) {}

void Beer::describe() const {
    std::cout << "Пиво: " << name << ", крепость: " << alcoholPercentage
              << "%, сорт: " << type << std::endl;
}