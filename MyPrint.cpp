//
// Created by davii on 2023-02-10.
//
#include "MyPrint.h"

//det tar en array av ball och dess storlek som argument och skriva ut informationav avrje boll
void MyPrint::operator()(Ball boll[],size_t size) {
    for(int i=0;i<size;i++) {
        std::cout << *(boll+i) << " \n";
    }
}
// det tar en ball referens som argument och skriver ut information om bollen
void MyPrint::operator()(Ball &boll) {
    std::cout<<boll<<" \n";
}



