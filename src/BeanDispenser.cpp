#include "BeanDispenser.h"
#include <iostream>

BeanDispenser::BeanDispenser(int num_pots) : pots_left(num_pots) {}

void BeanDispenser::update(const std::string& coffeeState) {
    if (coffeeState == "empty") {
        if (pots_left > 0) {
            std::cout << "grinding new coffee beans" << std::endl;
            pots_left -= 1;
        } else {
            std::cout << "Ordering more beans." << std::endl;
            pots_left += 10;
        }
    }
}

