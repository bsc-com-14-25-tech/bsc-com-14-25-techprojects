#include "Area.h"
#include "Triangle.h"
#include "Square.h"
#include "Circle.h" 

#define Pi 3.14159


using namespace std;

 double Area::CalculateCircleArea(const Shapes::Circle& cir)
{   
    return Pi * (cir.getRadius() * cir.getRadius());
}

double Area::CalculateSquareArea(const Shapes::Square& sq)
{   
    return (sq.getSideLength() * sq.getSideLength());
}

double Area::CalculateTriangleArea(const Shapes::Triangle& tri)
{   
    return 0.5 * tri.getBase() * tri.getHeight();
}