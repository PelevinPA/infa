#ifndef BREWERY_H
#define BREWERY_H

#include "Producer.h"
#include <string>

class Brewery : public Producer {
private:
    int beerTypes;
public:
    Brewery(const std::string& name, const std::string& ctry, int types);
    void produce() const override;
    void showInfo() const override;
};

#endif