#include <iostream>
#include "./PepperoniPizza.hpp"
#include <memory>

using namespace std;

int main(int argsv, char* args[]) {

    PepperoniPizza pepperoni;

    cout << pepperoni.desc() << " costing $" << pepperoni.price() << endl;

    return 0;
}