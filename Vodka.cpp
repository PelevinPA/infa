#include "Vodka.h"
#include <iostream>

Vodka::Vodka(const std::string& n, double abv, int f)
    : AlcoholicBeverage(n, abv), filtrations(f) {}

void Vodka::describe() const {
    std::cout << "Водка: " << name << ", крепость: " << alcoholPercentage
              << "%, фильтраций: " << filtrations << std::endl;
}