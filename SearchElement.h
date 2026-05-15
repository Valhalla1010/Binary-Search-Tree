//
// Created by davii on 2023-05-18.
//

#ifndef BST_SEARCHELEMENT_H
#define BST_SEARCHELEMENT_H
#include "Noder.h"

//rekursiv sök
struct Node * search_rec(struct Node* roten, int key){
    if(roten == NULL || roten->data == key)
    {
        return roten;
    }
    if(roten->data < key){
        return search_rec(roten->right, key);
    }
    return search_rec(roten->left, key);
}



bool BinarySearchTree(struct Node* roten, int key){
    while(roten != NULL){
        if(key > roten->data){
            roten = roten->right;
        }
        else if(key < roten->data){
            roten = roten->left;
        }
        else
            return true;
    }
    return false;
}
#endif //BST_SEARCHELEMENT_H
