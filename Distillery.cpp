#include "Distillery.h"
#include <iostream>

Distillery::Distillery(const std::string& name, const std::string& ctry, const std::string& spirit)
    : Producer(name, ctry), mainSpirit(spirit) {}

void Distillery::produce() const {
    std::cout << "Производит крепкие напитки, основной: " << mainSpirit << std::endl;
}

void Distillery::showInfo() const {
    Producer::showInfo();
    std::cout << " (винокурня)" << std::endl;
}