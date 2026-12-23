#include "Box.h"

Box::Box()
{
    Lenght = 0.0;
    Breadth = 0.0;
    Height = 0.0;
}

Box::~Box()
{

}

double Box::GetVolume(){
    return Lenght * Breadth * Height;
}

double Box::SetBreadth(double bre)
{
    
}