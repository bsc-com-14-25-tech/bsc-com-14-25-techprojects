#pragma once 

namespace Shapes
{
    class Circle
    {

    private:
        float Radius;

    public:
        Circle();
        Circle(float newRadius);
        
        ~Circle();

        void setRadius(float newRadius);
        double getRadius() const;
    };
};
