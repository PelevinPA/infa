#ifndef WINERY_H
#define WINERY_H

#include "Producer.h"
#include <string>

class Winery : public Producer {
private:
    int vineyards;
public:
    Winery(const std::string& name, const std::string& ctry, int vines);
    void produce() const override;
    void showInfo() const override;
};

#endif