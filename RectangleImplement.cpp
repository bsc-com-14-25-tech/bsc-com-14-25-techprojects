#include "Rectangle.h"
#include <iostream>

using namespace std;

Rectangle::Rectangle(){
    width = 0.0f;
    length  = 0.0f;
}

Rectangle::~Rectangle()
{
    cout << "This is the destructor! " << endl;

}
Rectangle::Rectangle(float newLength, float newWidth)
{
    length = newLength;
    width = newWidth;
}

void Rectangle::setlength(float newLength)
{
    length = newLength;
}

void Rectangle::setwidth(float newWidth)
{
    width = newWidth;
}

float Rectangle::getlength() const
{
    return length;
}

float Rectangle::getwidth() const
{
    return width;
}
float Rectangle::Area()
{
    return length * width;
}

bool Rectangle::operator>(Rectangle rect)
{
    return ((length * width) > (rect.length* rect.width));
}