#ifndef ALCOHOLICBEVERAGE_H
#define ALCOHOLICBEVERAGE_H

#include <string>

class AlcoholicBeverage {
protected:
    std::string name;
    double alcoholPercentage;
public:
    AlcoholicBeverage(const std::string& n, double abv);
    virtual ~AlcoholicBeverage() = default;

    virtual void describe() const = 0;

    double getAlcoholPercentage() const;
    std::string getName() const;
};

#endif