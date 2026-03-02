#ifndef WINE_H
#define WINE_H

#include "AlcoholicBeverage.h"
#include <string>

class Wine : public AlcoholicBeverage {
private:
    std::string color;
    int year;
public:
    Wine(const std::string& n, double abv, const std::string& c, int y);
    void describe() const override;
};

#endif