//
// Created by davii on 2022-12-08.
//

#ifndef LABB2_PARALLELEPIPEDS_H
#define LABB2_PARALLELEPIPEDS_H
#include "Rectangles.h"

class Parallelepipeds: public Rectangles
{
protected:
    double depth;
public:
    Parallelepipeds(double _length, double _width, double _depth);
    ~Parallelepipeds()=default;

    double get_Area()override;
    string get_Colour()override;
};


//rektangel visas både i 2D-shape 3D-shape
//och parallelepide är en bild av en rektangle i 3D-shape
#endif //LABB2_PARALLELEPIPEDS_H
