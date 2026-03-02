#ifndef PARTY_H
#define PARTY_H

#include "ConsumptionEvent.h"
#include <string>

class Party : public ConsumptionEvent {
private:
    bool hasMusic;
public:
    Party(const std::string& name, int people, bool music, const AlcoholicBeverage* drink = nullptr);
    void describeEvent() const override;
};

#endif