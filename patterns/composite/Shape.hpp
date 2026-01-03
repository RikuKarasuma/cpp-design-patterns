#pragma once

#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>

using namespace std;

class Shape {

    private:
        vector<unique_ptr<double>> sides;

    public:

        Shape() = default;
        Shape(initializer_list<double> sides) {
            std::cout << "Creating a shape with " << sides.size() << " sides." << std::endl;
            for ( double side : sides) {
                this->sides.push_back(make_unique<double>(side));
            }
        }

        virtual void draw() {

            for ( int i = 0; i < this->sides.size(); i ++)
                std::cout << "Drawing side " << i << " = " << *this->sides.at(i).get() << "." << std::endl;
        }

};