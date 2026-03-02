#include "Party.h"
#include <iostream>

Party::Party(const std::string& name, int people, bool music, const AlcoholicBeverage* drink)
    : ConsumptionEvent(name, people, drink), hasMusic(music) {}

void Party::describeEvent() const {
    std::cout << "Вечеринка \"" << eventName << "\", участников: " << participants
              << ", музыка: " << (hasMusic ? "да" : "нет") << std::endl;
}