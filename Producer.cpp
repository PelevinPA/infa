#include "Producer.h"
#include <iostream>

Producer::Producer(const std::string& name, const std::string& ctry)
    : companyName(name), country(ctry) {}

void Producer::showInfo() const {
    std::cout << "Компания: " << companyName << ", страна: " << country;
}