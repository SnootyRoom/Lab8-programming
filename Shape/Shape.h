#ifndef SHAPE_H
#define SHAPE_H
#include <vector>
#include <cmath>

class Shape
{
public:
    virtual double area() const = 0;

    virtual ~Shape() = default;
};

class Circle : public Shape
{
private:
    const double PI = 3.14159265358979323846;
    double radius;

public:
    Circle(double radius);

    double area() const override;
};

class Rectangle : public Shape
{
private:
    double width;
    double height;

public:
    Rectangle(double width, double height);

    double area() const override;
};

void printAreas(const std::vector<Shape *> &shapes);

#endif