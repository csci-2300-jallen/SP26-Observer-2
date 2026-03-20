#include "CoffeePot.h"
#include "Person.h"
#include "BeanDispenser.h"

int main() {

    CoffeePot pot;

    BeanDispenser* myAppliance = new BeanDispenser(10);

    pot.addObserver(myAppliance);
    
    for (int i = 0; i < 30; i ++) {
        pot.fill();
        pot.empty();
    }

    return 0;
}