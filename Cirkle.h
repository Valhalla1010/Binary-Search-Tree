//
// Created by davii on 2022-12-08.
//

#ifndef LABB2_CIRKLE_H
#define LABB2_CIRKLE_H
#include "shape.h"

class Cirkle : public shape
{
protected:
    double radius;
public:
    Cirkle(double _radius);
    ~Cirkle()=default;
    double get_Area() override;
    string get_Colour() override;
};
#endif //LABB2_CIRKLE_H
