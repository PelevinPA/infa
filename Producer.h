#ifndef PRODUCER_H
#define PRODUCER_H

#include <string>

class Producer {
protected:
    std::string companyName;
    std::string country;
public:
    Producer(const std::string& name, const std::string& ctry);
    virtual ~Producer() = default;

    virtual void produce() const = 0;
    virtual void showInfo() const;
};

#endif