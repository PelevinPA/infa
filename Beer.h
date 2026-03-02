#ifndef BEER_H
#define BEER_H

#include "AlcoholicBeverage.h"
#include <string>

class Beer : public AlcoholicBeverage {
private:
    std::string type;
public:
    Beer(const std::string& n, double abv, const std::string& t);
    void describe() const override;
};

#endif