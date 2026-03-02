#include "Dinner.h"
#include <iostream>

Dinner::Dinner(const std::string& name, int people, const std::string& type, const AlcoholicBeverage* drink)
    : ConsumptionEvent(name, people, drink), dinnerType(type) {}

void Dinner::describeEvent() const {
    std::cout << "Ужин \"" << eventName << "\" (" << dinnerType
              << "), участников: " << participants << std::endl;
}