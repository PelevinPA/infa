#ifndef VODKA_H
#define VODKA_H

#include "AlcoholicBeverage.h"
#include <string>

class Vodka : public AlcoholicBeverage {
private:
    int filtrations;
public:
    Vodka(const std::string& n, double abv, int f);
    void describe() const override;
};

#endif