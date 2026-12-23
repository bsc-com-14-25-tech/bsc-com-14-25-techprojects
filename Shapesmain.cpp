#include <iostream>
#include "Triangle.h"
//#include "TriangleImplement.cpp"
#include "Square.h"
//#include "SquareImplement.cpp"
#include "Circle.h"
//#include "CircleImplement.cpp"
#include "Area.h"
//#include "AreaImplement.cpp"


using namespace std;

int main ()
{
    int UserInput;

    cout << "1. Calculate the area of the Square" << endl;
    cout << "2. Calculate the area of the Rectangle" << endl;
    cout << "3. Calculate the area of the Circle" << endl;
    cout << "4. Quit" << endl;

    cout << "Please Select an option: ";

    cin >> UserInput;

    if (UserInput == 1){

        double SideLen;
        cout << "Enter SideLength of the square: " ;
        cin >> SideLen;

        Shapes::Square sqr = Shapes::Square();

        sqr.setSideLength(SideLen);

        

        cout << "Area of the square is: " << Area::CalculateSquareArea << endl;

        sqr.~Square();

    }

    
    if (UserInput == 2){

        Shapes::Triangle Tri = Shapes::Triangle();

        double Base;
        cout << "Enter Base of the Triangle: " ;
        cin >> Base;

        Tri.setBase(Base);
        double newBase = Tri.getBase();

        double Height;
        cout << "Enter Base of the Triangle: " ;
        cin >> Height;

        Tri.setBase(Height);

        cout << "Area of the Triangle is: " << Area::CalculateTriangleArea << endl;

        Tri.~Triangle();

    }
     if (UserInput == 3){

        Shapes::Circle cir = Shapes::Circle();

        double Radius;
        cout << "Enter radius of the Circle: " ;
        cin >> Radius;

        cir.setRadius(Radius);

        cout << "Area of the Circle is: " << Area::CalculateCircleArea << endl;

        cir.~Circle();

    }

    if (UserInput == 4)
    {
        cout << "You have exited the program" << endl;
    }



    return 0;
}
