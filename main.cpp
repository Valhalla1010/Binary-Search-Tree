#include <iostream>
#include <vector>
#include <memory>
#include "shape.h"
#include "Rectangles.h"
#include "RoundedRectangles.h"
#include "Parallelepipeds.h"
#include "Cirkle.h"
#include "Cylinder.h"
//använder för att minne för allokeringen kommer att frigöra
using shape_ptr=std::unique_ptr<shape>;// unique_ptr är en smart pekare som äger och hanterar minnesallokering och frigöra automatiskt.
void GetData(std::vector<shape_ptr>& Shape);//en referens till en vector

int main() {
    //pointer och reference, basic derived class användande

    return 0;
}



//implementering av GETDATA funktionen, skriver ut detaljerna för varje form
//i indata vektorn med metoderna get_colour och get area och beräknar och skriva ut
//den totala arean för alla former
void GetData(std::vector<shape_ptr>& Shape) {

    double totalArea = 0;

    for (const auto &shape: Shape) {
        std::cout << " Colour: " << shape->get_Colour() << ", " << " Area: " << shape->get_Area() << std::endl;
        totalArea += shape->get_Area();
    }
    std::cout <<" \n Total Area: " << totalArea << std::endl;

}