//
// Created by davii on 2022-12-08.
//
#include "Parallelepipeds.h"

Parallelepipeds::Parallelepipeds(double _length, double _width, double _depth): Rectangles(_length, _width),
                                                                                depth(_depth) {

}

double Parallelepipeds::get_Area() {
    // returnerar ytan av en parallelepiped genom att använda formeln för att beräkna ytan av en parallelepiped, vilket är 2*(längdbredd + breddhöjd + höjd*längd)
    return 2*((length*depth) + (width*length) + (width*depth));
}

string Parallelepipeds::get_Colour() {
    return string ("Gray");
}

