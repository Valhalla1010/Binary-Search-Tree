//
// Created by davii on 2023-02-10.
//
#include "Rectangles.h"

Rectangles::Rectangles(double _length, double _width):length(_length), width(_width)
{

}
//Det här är en implementationsdetalj.
double Rectangles::get_Area() {
    return (length*width);//returnerar arean av en rektangel genom att multiplicera längden (length) och bredden (width) på rektangeln.
}

std::string Rectangles::get_Colour() {
    return string("Blue"); //returnerareturnerar en sträng med värdet "Blue", vilket förmodligen är färgen på rektangeln som klassen representerar.
}
