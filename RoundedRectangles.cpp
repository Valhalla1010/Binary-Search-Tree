//
// Created by davii on 2022-12-08.
//
#include "RoundedRectangles.h"

RoundedRectangles::RoundedRectangles(double _length, double _width, double _radius):
Rectangles(_length, _width),radius(_radius)
{

}

double RoundedRectangles::get_Area() {
    //returnerar arean av en avrundad rektangel genom att först beräkna arean av den rektangulära delen (length * width), och sedan dra bort arean av de fyra hörnen (radius * radius * (4-3.1415)) som har avrundats med en cirkel med radien "radius".
    return ((length*width) - (radius*radius) * (4-3.1415));
}

std::string RoundedRectangles::get_Colour() {
    return string ("Green");
}

