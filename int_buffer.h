//
// Created by davii on 2022-11-17.
//
#ifndef LABB1_INT_BUFFER_H
#define LABB1_INT_BUFFER_H
#include <cstdlib>

class int_buffer {
public:
    //construction, beskriver hur en instans skapa vid size_t sz och int*buff
    //explicit är nyckelord som används för att förhindra oavsiktlig implicit typkonvertering
    explicit int_buffer(size_t size); // size_t is defined in cstdlib

    // deklarera funcktion, det tar två parameter en pekare och en storleksparameter
    int_buffer(const int *source, size_t size); //pekare

    int_buffer(const int_buffer &rhs); // copy construct, referens

    int_buffer(int_buffer &&rhs); // move construct, && rvalue reference, flyttalsreferens.

    //överlagringen tilldelningsoperator.
    int_buffer &operator=(const int_buffer &rhs); // copy assign, för att vidarebefordra kopia till klassen

    int_buffer &operator=(int_buffer &&rhs); //move assign, att flytta vidare till klassen



    //en "size_t" som representerar indexpositionen i "int_buffer"-arrayen.
    int &operator[](size_t index);

    //implementering av operator[] metod for int_buffer.
    const int &operator[](size_t index) const;

    //returnera storleken på int_buffer arrayen
    size_t size() const;

    //returnera en pekare till första elementet
    int *begin();

    //returnera en pekare till sista element
    int *end();

    //returnera en konstant pekare till första element
    const int *begin() const;

//  returnera en konstants pekare till sista element
    const int *end() const;

    //destruction
    ~int_buffer();


private:
    size_t sz;
    int *buff;
};
#endif //LABB1_INT_BUFFER_H
