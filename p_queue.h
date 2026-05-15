//
// Created by david on 2022-12-12.
//

#ifndef LABB3_P_QUEUE_H
#define LABB3_P_QUEUE_H
#include <iostream>
#include <vector>
#include <algorithm>

/**
 * Implementationen måste ligga i headerfilen då
 * kompilatorn inte vet vilken typ som ska användas
 * också därför mallen skapas först när klassen används
 */




//parametriserad med två typ T(hantera element i kön och Comp(definiera jämförelsefunktion för bestämma prioritet)
template<typename T, typename Comp>
// P_queue är generisk klass(mallklasser) eftersom den är parametriserad
class P_queue{
private:
    std::vector<T> list;
    Comp comp;

    //operator för kön
public:
    P_queue() = default;
    //Hämta och ta bort element som har hösta prioritet(olaviat)
    T pop(){
        T ret = list.front();
        list.erase(list.begin());
        return ret;
    }

    //Lägg till ett element
    void push(T e){
        auto less = [e, this](T element){
            return this->comp(e, element);
        };
        auto position = std::find_if(list.begin(), list.end(), less);
        list.insert(position, e);
    }

    //antal element i kön
    int size() const{
        return list.size();
    }

    //tom kö
    bool empty() const{
        return list.empty();
    }

    //Returnerar en referens till elementet med högsta prioritet i kön.
    T& top(){
        return list.front();
    }

};












/*template <class T>

        struct stockOrder{
            std::string FullName;
            T price;
            stockOrder(std::string name , double price): FullName(name), price(price) {};

            bool operator<(const stockOrder& orderToCompare) const {
                return price < orderToCompare.price;
            }
        };


template <class T>
class Pqueue{
private:
    std::vector<T> stockOrder;

public:

    T pop () {
        auto poppedStock = stockOrder.at(0);
        stockOrder.erase(stockOrder.begin());
        return poppedStock;
    }

    void push (const T& value){
        stockOrder.insert(std::upper_bound(stockOrder.begin(), stockOrder.end(), value), value);
    }

    size_t size(){
        return stockOrder.size();
    }
    bool empty(){
        return stockOrder.empty();
    }
};*/
#endif //LABB3_P_QUEUE_H
