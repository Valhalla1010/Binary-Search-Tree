//
// Created by davii on 2023-05-17.
//

#ifndef BST_NODER_H
#define BST_NODER_H

#include <iostream>
#include <conio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* right;
    struct Node* left;
};

struct Node* create(int item) {
    struct Node *N;

    N = new (struct Node);
    N->data = item;
    N->left = N->right = NULL;

    return (N);
}

struct Node* Insert(struct Node* N , int item){
    if(N == NULL){
        return create(item);


    }
    if(item < N->data ){
        N->left = Insert(N->left,item);
    }
    else if(item > N->data) {
        N->right = Insert(N->right, item);
    }

    return (N);
}


//visa innehållet träd

void inOrder(struct Node* r){
    if(r != NULL){
        inOrder(r->left);
        std::cout << r->data << "  ";
        inOrder(r->right);
    }
}
#endif //BST_NODER_H
