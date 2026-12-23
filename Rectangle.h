#pragma once 
class Rectangle
{
private:

    float length;
    float width;

public:
    Rectangle();
    Rectangle(float length, float width);

    ~Rectangle();

    void setwidth(float width);
    void setlength(float length);

    float getwidth() const;
    float getlength() const;

    float Area();
    
    bool operator>(Rectangle rect);

};