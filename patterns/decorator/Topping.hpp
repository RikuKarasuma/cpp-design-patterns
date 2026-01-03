#pragma once

#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>

using namespace std;

class Topping {


    private:
        char* topping;
        double price;

    public:

        Topping(char* topping, double price): topping(topping), price(price) {}

        char* getTopping() const {
            return this->topping;
        }

        double getPrice() const {
            return this->price;
        }
};