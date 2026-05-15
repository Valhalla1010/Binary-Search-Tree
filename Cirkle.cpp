//
// Created by davii on 2022-12-08.
//
#include "Cirkle.h"

Cirkle::Cirkle(double _radius):radius(_radius) {

}
//returnerar arean av en cirkel genom att använda formeln för att beräkna cirkelns area, vilket är π*r^2, där r är cirkelns radie.
double Cirkle::get_Area() {
    return (3.1415*(radius*radius));

}

string Cirkle::get_Colour() {
    return std::string("red");
}
