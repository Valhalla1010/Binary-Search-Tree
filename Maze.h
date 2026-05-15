
// David Marzban
// DT026G
// Datateknik
// betyg E
// 2022-08-24

#include<iostream>
#include<vector>
#include<stack>
#include<string>
#include<cstddef> 


class Maze
{
public:
    
    size_t rad;   //datamedlemmar
    size_t kolumn;
    
    //konstruktor
    Maze();
    //Destruktor
    ~Maze();
    void DFS(); // skapa labyrinter
    void fyll(); //fyller labyrinter med vägger och gångar i ett rutmöster
    friend std::ostream& operator<<(std::ostream& os, const Maze& maze); // för inläsning av en labyrinter

private:

    std::string wall;
    std::string way;
    std::string start;
    std::string end;

    struct node // en nod motsvarar en position i labyrinter, alltså en gång eller vägg
    {
        int a, b;
        bool wall, visit, start, end;
        //Konstruktorn
        node(int a, int b, bool wall = 0)
        {
            this->a = a;
            this->b = b;
            this->wall = wall;
            this->visit = 0;
        }
        
    };
    std::vector<std::vector<node>> maze; // fyller vectorn med noder.
    std::vector<node>grannar(node nu);     // hämtar samtliga grannar till en given nod.


};
