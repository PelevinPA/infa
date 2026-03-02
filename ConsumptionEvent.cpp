#include "ConsumptionEvent.h"
#include "AlcoholicBeverage.h"
#include <iostream>

ConsumptionEvent::ConsumptionEvent(const std::string& name, int people, const AlcoholicBeverage* drink)
    : eventName(name), participants(people), preferredDrink(drink) {}

void ConsumptionEvent::serveDrink() const {
    if (preferredDrink) {
        std::cout << "На мероприятии \"" << eventName << "\" подают напиток "
                  << preferredDrink->getName() << std::endl;
    } else {
        std::cout << "На мероприятии \"" << eventName << "\" напиток не выбран." << std::endl;
    }
}