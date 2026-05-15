//
// Created by davii on 2022-12-08.
//

#ifndef LABB2_CYLINDER_H
#define LABB2_CYLINDER_H
#include "Cirkle.h"

class Cylinder: public Cirkle
{
protected:
    double height;
public:
    //en cylinder har två basic parameters.
    Cylinder(double _radius, double _height);
    ~Cylinder()=default;
    double get_Area()override;
    string get_Colour() override;
};
#endif //LABB2_CYLINDER_H
