#include "Triangle.h"
#include <iostream>

Shapes::Triangle::Triangle()
{
    Base = 0.0f;
    Height = 0.0f;
}
Shapes::Triangle::Triangle(float newBase, float newHeight)
{
    newBase = 0.0f;
    newHeight = 0.0f;
}

Shapes::Triangle::~Triangle()
{

}
void Shapes::Triangle::setBase(float newBase)
{
    Base = newBase;
}
void Shapes::Triangle::setHeight(float newHeight)
{
    Height = newHeight;
}
double Shapes::Triangle::getBase() const
{
    return Base;
}
double Shapes::Triangle::getHeight() const
{
    return Height;
}