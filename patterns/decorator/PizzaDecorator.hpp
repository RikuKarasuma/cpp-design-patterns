#pragma once

#include "./Pizza.hpp"
#include "./Topping.hpp"
#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>
#include <string>

using namespace std;

class PizzaDecorator {

    private:
        unique_ptr<Pizza> pizza;
        Topping topping;
        

    public:

        PizzaDecorator(unique_ptr<Pizza> pizza, Topping topping) : pizza(move(pizza)),  topping(move(topping)) {
        }
        ~PizzaDecorator() = default;


        virtual string desc() {

            return this->topping.getTopping() + string(" ") + (*this->pizza.get()).desc();
        }

        virtual double price() {

            return (*this->pizza.get()).price() + this->topping.getPrice();
        }

};