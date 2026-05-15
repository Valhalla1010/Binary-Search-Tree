//
// Created by davii on 2022-12-08.
//

#ifndef LABB2_SHAPE_H
#define LABB2_SHAPE_H
#include <iostream>
#include <string>

using namespace std;
//abstract claass
class shape
{
public:
    shape ();
    //definition är "=0".
    //den klass kan inte instansieras direkt
    // eftersom det inte finns function att anropa get_Area()
    virtual double get_Area()=0; //pure virtuall funtion
    virtual string get_Colour()=0;//används för att definiera en gemensam gränssnitt för flera besläktade klasser
    virtual ~shape()= default;
};



//En abstrakt klass är en klass som innehåller minst en pure virtuell funktion och
// inte kan instansieras direkt utan endast användas som bas-klasser.



/*Skillnaden mellan en pure virtuell funktion och en vanlig virtuell funktion
 * är alltså att en pure virtuell funktion inte har någon implementation alls i bas-klassen.
 *
 * medan en vanlig virtuell funktion har en implementation och bas-klasser kan välja
 * att använda den eller ersätta den med sin egen implementation.
 */

//andra skillnad är att en abstrakt klass med pure virtuell funktion inte kan instansieras direkt
//men virtuell funktion kan göre den direkt.


//virtual function är en function som kan överskuggas i en härledd klass men som också har en implementation i bas-klassen
//Virtuella funktioner är medlemsfunktioner vars beteende kan overridden i härledda klasser.

//pure virtuall funkrion är en virtuell funktion som inte har någon implementation i bas-klassen
//och därmed kräver att alla härledda klasser ger sin egen implementation.
#endif //LABB2_SHAPE_H
