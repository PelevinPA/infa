#ifndef DINNER_H
#define DINNER_H

#include "ConsumptionEvent.h"
#include <string>

class Dinner : public ConsumptionEvent {
private:
    std::string dinnerType;
public:
    Dinner(const std::string& name, int people, const std::string& type, const AlcoholicBeverage* drink = nullptr);
    void describeEvent() const override;
};

#endif