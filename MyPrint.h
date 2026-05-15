//
// Created by davii on 2023-02-10.
//

#ifndef LABB5_MYPRINT_H
#define LABB5_MYPRINT_H
#include "Ball.h"


class MyPrint {
public:// överlargringsoperaton
    void operator()(Ball boll[],size_t size);
    void operator()(Ball &boll);
};
#endif //LABB5_MYPRINT_H
