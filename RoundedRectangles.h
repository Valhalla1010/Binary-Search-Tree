//
// Created by davii on 2022-12-08.
//

#ifndef LABB2_ROUNDEDRECTANGLES_H
#define LABB2_ROUNDEDRECTANGLES_H
#include "Rectangles.h"


class RoundedRectangles: public Rectangles
{
protected:
    double radius;
public:
    RoundedRectangles(double _length, double _width, double _radius);
    ~RoundedRectangles()=default;
    double get_Area() override;
    string get_Colour() override;
};

//Rundad rektangel är en rektangel med avfasade hörn och det kan inte använda i 3D-shape.
//därför att använder jag i 2D-shape.
#endif //LABB2_ROUNDEDRECTANGLES_H
