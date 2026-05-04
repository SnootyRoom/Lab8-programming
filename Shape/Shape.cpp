#include "Shape.h"
#include <iostream>
#include <cmath>

Circle::Circle(double radius) : radius(radius) {}

double Circle::area() const
{
    return this->PI * this->radius * this->radius;
}

Rectangle::Rectangle(double width, double height) : width(width), height(height) {}

double Rectangle::area() const
{
    return this->width * this->height;
}

void printAreas(const std::vector<Shape *> &shapes)
{
    for (const auto *shape : shapes)
        std::cout << "S: " << shape->area() << std::endl;
    
}
