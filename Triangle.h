#pragma once 

namespace Shapes

{
  class Triangle
  {
  private:
    
        float Base;
        float Height;

  public:
        Triangle();
        Triangle(float newBase, float newHeight);

        ~Triangle();

        void setBase(float newBase);
        void setHeight(float newHeight);

        double getBase() const;
        double getHeight() const;

  };
};