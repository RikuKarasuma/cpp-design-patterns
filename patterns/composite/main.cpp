#include <iostream>
#include "./Circle.hpp"
#include "./Square.hpp"
#include "./CompositeShape.hpp"
#include <memory>

using namespace std;

int main(int argsv, char* args[]) {

    double circleRadius = 5.0;
    Circle circle(circleRadius);

    circle.draw();

    double squareWidthAndHeight = 15.0;
    Square square(squareWidthAndHeight, squareWidthAndHeight);

    square.draw();

    CompositeShape compositePattern;
    compositePattern.add(make_unique<Circle>(circleRadius));
    compositePattern.add(make_unique<Square>(squareWidthAndHeight, squareWidthAndHeight));

    compositePattern.draw();

    return 0;
}