#include "Shape.h"
#include <iostream>

int main(int, char**)
{
    std::vector<Shape*> shapes;

    shapes.push_back(new Circle(5.0));
    shapes.push_back(new Rectangle(4.0, 6.0));
    shapes.push_back(new Circle(2.5));

    printAreas(shapes);

    for (auto* shape : shapes) {
        delete shape;
    }

    return 0;
}