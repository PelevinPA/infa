#include "Brewery.h"
#include <iostream>

Brewery::Brewery(const std::string& name, const std::string& ctry, int types)
    : Producer(name, ctry), beerTypes(types) {}

void Brewery::produce() const {
    std::cout << "Производит пиво. Количество сортов: " << beerTypes << std::endl;
}

void Brewery::showInfo() const {
    Producer::showInfo();
    std::cout << " (пивоварня)" << std::endl;
}