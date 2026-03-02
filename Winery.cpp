#include "Winery.h"
#include <iostream>

Winery::Winery(const std::string& name, const std::string& ctry, int vines)
    : Producer(name, ctry), vineyards(vines) {}

void Winery::produce() const {
    std::cout << "Производит вино. Количество виноградников: " << vineyards << std::endl;
}

void Winery::showInfo() const {
    Producer::showInfo();
    std::cout << " (винодельня)" << std::endl;
}