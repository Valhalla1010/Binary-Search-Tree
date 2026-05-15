//
// Created by davii on 2022-12-08.
//

#ifndef LABB2_RECTANGLES_H
#define LABB2_RECTANGLES_H
#include "shape.h"
//Multiple inheritance är där class kan inherit från mer än class,
//constructors av inherited classes i samma ordning som de inherited
//class inherits från Shape and implement get_area().
class Rectangles : public shape
{
protected:
    double length;
    double width;
public:
    Rectangles(double _length, double _width);
    ~Rectangles()=default; //destruktor, defualt är att destruktorn är en standardimplementering
    //inherited via shape.
    double get_Area() override; //  medlemsfunktionen för shape class
    string get_Colour() override;// override är ett nyckelord som användas för att ange att en function i en subklass
    // överskuggar en virtuell funktion med samma namn och signatur i dess överordnade klass.
};


// override är en identifierare med speciell betydelse när den används efter medlemsfunktions deklarera.
/* när vi använder "virtuellt" nyckelord, kallas default constructor av grandparent class som default.
 */
#endif //LABB2_RECTANGLES_H
