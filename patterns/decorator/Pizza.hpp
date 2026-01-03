#pragma once

#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>
#include <string>

using namespace std;

class Pizza {

    private:
        vector<unique_ptr<double>> sides;

    public:

        Pizza() = default;
        ~Pizza() = default;

        virtual string desc() {

            return string("Pizza");
        }

        virtual double price() {

            return 10.50;
        }

};