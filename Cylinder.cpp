//
// Created by davii on 2022-12-08.
//
#include "Cylinder.h"

Cylinder::Cylinder(double _radius, double _height): Cirkle(_radius), height(_height)
{

}
//returnerar arean av en cirkel genom att använda formeln för att beräkna cirkelns area, vilket är π*r^2, där r är cirkelns radie.
double Cylinder::get_Area() {
    return (2*3.1415*(radius*height) + 2*3.1415*(radius*radius));
}

string Cylinder::get_Colour() {
    return string("Orange") ;
}
