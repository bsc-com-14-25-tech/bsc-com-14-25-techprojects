#include "Square.h"
#include <iostream>

Shapes::Square::Square()
{
    SideLength = 0.0f;
    
}
Shapes::Square::Square(float newLength)
{
    newLength = 0.0f;
}

Shapes::Square::~Square()
{

}

void Shapes::Square::setSideLength(float newLength)
{
    SideLength = newLength;
}

double Shapes::Square::getSideLength() const
{
    return SideLength;
}