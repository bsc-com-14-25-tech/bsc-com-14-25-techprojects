#include "Circle.h"
#include <iostream>

Shapes::Circle::Circle()
{
    Radius = 0.0f;
}
Shapes::Circle::Circle(float newRadius)
{
    newRadius = 0.0f;
}

Shapes::Circle::~Circle()
{

}

void Shapes::Circle::setRadius(float newRadius)
{
    Radius = newRadius;
}

double Shapes::Circle::getRadius() const
{
    return Radius;
}