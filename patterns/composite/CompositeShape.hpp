#pragma once

#include "./Shape.hpp"
#include <iostream>
#include <vector>
#include <memory>
#include <initializer_list>

using namespace std;

class CompositeShape : public Shape {

    private:
        vector<unique_ptr<Shape>> shapes;

    public:

        CompositeShape() = default;

        void add(std::unique_ptr<Shape> shape) {
            shapes.push_back(std::move(shape));
        }

        void draw() override {

            cout << "Drawing Composite. Number of shapes = " << this->shapes.size() << "." << endl;
            for (unique_ptr<Shape> &shape : this->shapes) {
                shape->draw();
            }
        }

};