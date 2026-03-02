#ifndef TASTING_H
#define TASTING_H

#include "ConsumptionEvent.h"
#include <string>

class Tasting : public ConsumptionEvent {
private:
    std::string beverageType;
public:
    Tasting(const std::string& name, int people, const std::string& bType, const AlcoholicBeverage* drink = nullptr);
    void describeEvent() const override;
};

#endif