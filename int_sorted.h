//
// Created by davii on 2022-11-17.
//

#ifndef LABB1_INT_SORTED_H
#define LABB1_INT_SORTED_H
#include <cstdlib>
#include "int_buffer.h"
#include <iostream>


class int_sorted
{
public:
    int_sorted(const int *source, size_t size); //sortera en arrayen för att identifiera ett större och ett mindre värde

    size_t size() const;//är en medlemfunktion i vector och returnera antalet element i vektorn

    int * insert(int value ); // ligger in ett värde

    const int* begin() const;//en pekare till det förtsa elementet i arrayen

    const int* end() const;//en pekare till det element som skulle följa det sista element i array.



    int_sorted sort( const int* begin, const int* end );// kolla om sortera


    int_sorted merge( const int_sorted& merge_with ) const;// merge jamförelse

    //medlemsfunktion
    bool sort_test();



private:
    int_buffer buffer;
};
#endif //LABB1_INT_SORTED_H
