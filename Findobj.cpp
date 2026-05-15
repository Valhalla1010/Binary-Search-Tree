//
// Created by davii on 2023-02-10.
//
#include "Findobj.h"

//det tar en referens som argument och jämför bollen hastighet med en hastighetsgräns som är lagrad i funktion
bool Findobj::operator()(Ball &boll) {
    double temp= this->value; // lagra hastighetgräns
    if(temp==0) { // om hastighetsgränsen är inne till noll, begär funktion att användaren kan ange en hastighet
        std::cout << "Insert a speed value plz: ";
        std::cin >> temp;
        this->value = temp;
    }
    return this->value < boll.getSpeed();// hämta jämför hastighetgränsen
    // och retunrera true om bollen hastighet är större än hastighetsgränser annars returnera false
}
// det tar två ball referenser som argument och jämför deras namn
bool Findname::operator()(Ball &boll,Ball &bol) {
    return bol.getName() == boll.getName();//returnerar true om båda bollarnas namn är lika, annars returnerar den false.
}
// jämför funktionen båda bollarnas namn och hastighet
//först hämta namnet och hastigheten för den första bollen ("boll")
// genom att anropa dess getName() och getSpeed()-funktioner.
// Sedan hämtar den samma information för den andra bollen ("Arr")
// genom att anropa motsvarande funktioner för den bollen.

// Om både namnet och hastigheten är lika för båda bollarna returnerar funktionen true, annars returnerar den false.
bool isEqul::operator()(Ball &boll, Ball &Arr) {
    return boll.getName()==Arr.getName() && boll.getSpeed()==Arr.getSpeed();
}

//Om både namnet och hastigheten är lika för båda bollarna returnerar funktionen true, annars returnerar den false.
bool searchseq::operator()(Ball &boll, Ball &Arr) {
    return boll.getName()==Arr.getName() && boll.getSpeed()==Arr.getSpeed();
}


//tar en "double" och en "Ball"-referens som argument och returnerar en "double".
// först adderar värdet av den första "double"-variabeln "boll" med hastigheten för den "Ball" som är den andra parametern, "bol", genom att anropa bol.getSpeed(). Detta görs genom uttrycket "sum += boll + bol.getSpeed();"
double MyBinOp::operator()(double boll, Ball &bol) {
    double sum=0;
    sum+=boll+bol.getSpeed();
    return sum;
}


//tar en "Ball"-referens som argument och returnerar en "double".
double MyBinOp::operator()(Ball &boll) {
    return boll.getSpeed();//returnerar hastigheten för den "Ball" som är argumentet, genom att anropa dess getSpeed()-funktion och returnera värdet.
}

//tar två "double" -variabler som argument och returnerar en "double".
double MyFunc::operator()(double boll, double bol) {
    return boll-bol;
}