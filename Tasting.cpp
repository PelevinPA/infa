#include "Tasting.h"
#include <iostream>

Tasting::Tasting(const std::string& name, int people, const std::string& bType, const AlcoholicBeverage* drink)
    : ConsumptionEvent(name, people, drink), beverageType(bType) {}

void Tasting::describeEvent() const {
    std::cout << "Дегустация \"" << eventName << "\", напиток: " << beverageType
              << ", участников: " << participants << std::endl;
}