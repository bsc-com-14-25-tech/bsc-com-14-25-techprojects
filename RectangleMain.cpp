#include <iostream>
#include "Rectangle.h"
//#include"RectangleImplement.cpp"
#include "smallRectangle.h"
//#include "smallRectangle.cpp"

using namespace std;

int main()
{
    smallRectangle smallrect = smallRectangle();
    
    cout << smallrect.getlength() << endl;
    Rectangle rectangle = Rectangle();
    

    float userLength ;
    float userWidth ;

    cout << "Length: ";
    cin >> userLength;

    cout << "Width: ";
    cin >> userWidth;

    Rectangle newRectangle = Rectangle(10, 20);

    rectangle.setlength(23);
    rectangle.setwidth(32);

    bool comparison = rectangle > newRectangle;

    cout <<(comparison == 1 ? "true" : "false")<<endl;

    return 0;
}