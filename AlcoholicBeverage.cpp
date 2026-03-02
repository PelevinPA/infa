#include "AlcoholicBeverage.h"

AlcoholicBeverage::AlcoholicBeverage(const std::string& n, double abv)
    : name(n), alcoholPercentage(abv) {}

double AlcoholicBeverage::getAlcoholPercentage() const {
    return alcoholPercentage;
}

std::string AlcoholicBeverage::getName() const {
    return name;
}