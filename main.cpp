#include <iostream>
#include "Noder.h"
#include "SearchElement.h"
//sortera binär sökträd
int main() {

    struct Node *r = NULL;

    r =Insert(r,8);
    r =Insert(r,5);

    r = Insert(r,30);
    r =Insert(r,20);

    r = Insert(r,9);
    r = Insert(r,80);
    //sortera
    //inOrder(r);

    //söka element
    /*if(search_rec(r,80)){
        std::cout << "yes"
        ;
    }
    else {
        std::cout << "no";
    }*/


    if(BinarySearchTree(r,80)){
        std::cout << "yes"
                ;
    }
    else {
        std::cout << "no";
    }



    return 0;
}
