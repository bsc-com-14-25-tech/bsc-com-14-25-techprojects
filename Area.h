#include "Triangle.h"
#include "Square.h"
#include "Circle.h" 
#pragma once 
class Area
{
public:

static double CalculateCircleArea(const Shapes::Circle& cir);
static double CalculateSquareArea(const Shapes::Square& sq);
static double CalculateTriangleArea(const Shapes::Triangle& Tri);
    
};