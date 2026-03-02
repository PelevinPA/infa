#ifndef CONSUMPTIONEVENT_H
#define CONSUMPTIONEVENT_H

#include <string>

class AlcoholicBeverage;

class ConsumptionEvent {
protected:
    std::string eventName;
    int participants;
    const AlcoholicBeverage* preferredDrink;
public:
    ConsumptionEvent(const std::string& name, int people, const AlcoholicBeverage* drink = nullptr);
    virtual ~ConsumptionEvent() = default;

    virtual void describeEvent() const = 0;
    void serveDrink() const;
};

#endif