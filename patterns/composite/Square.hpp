#pragma once

#include "./Shape.hpp"
#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>

using namespace std;

class Square : public Shape {

    public:

        Square(double width, double height): Shape{width, height} {}

        void draw() override {

            cout << "Drawing Square." << endl;
            Shape::draw();
        }

};