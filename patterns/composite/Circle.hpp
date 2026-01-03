#pragma once

#include "./Shape.hpp"
#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>

using namespace std;

class Circle : public Shape {

    public:

        Circle(double radius): Shape{radius} {}

        void draw() override {

            cout << "Drawing Circle." << endl;
            Shape::draw();
        }

};