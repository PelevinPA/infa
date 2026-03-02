#include "Wine.h"
#include <iostream>

Wine::Wine(const std::string& n, double abv, const std::string& c, int y)
    : AlcoholicBeverage(n, abv), color(c), year(y) {}

void Wine::describe() const {
    std::cout << "Вино: " << name << ", крепость: " << alcoholPercentage
              << "%, цвет: " << color << ", год: " << year << std::endl;
}