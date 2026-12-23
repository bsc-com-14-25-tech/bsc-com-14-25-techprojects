#pragma once

namespace Shapes
{

    class Square
    {
    private:
        float SideLength;

    public:

        Square();
        Square(float newsideLength);

        ~Square();

        void setSideLength(float newLength);
        double getSideLength() const;

};
};