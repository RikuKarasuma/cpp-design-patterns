#pragma once

#include "./PizzaDecorator.hpp"
#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>

using namespace std;

class PepperoniPizza : public PizzaDecorator {

    public:

        PepperoniPizza(): PizzaDecorator{make_unique<Pizza>(), Topping("Pepperoni", 4)} {}
};