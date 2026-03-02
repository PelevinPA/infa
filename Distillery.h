#ifndef DISTILLERY_H
#define DISTILLERY_H

#include "Producer.h"
#include <string>

class Distillery : public Producer {
private:
    std::string mainSpirit;
public:
    Distillery(const std::string& name, const std::string& ctry, const std::string& spirit);
    void produce() const override;
    void showInfo() const override;
};

#endif