#pragma once

#include <string>
#include "Observer.h"

class BeanDispenser : public Observer {
private:
    int pots_left;
public:
    BeanDispenser(int num_pots);
    void update(const std::string& coffeeState) override;
};

