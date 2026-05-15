// David Marzban
// DT026G
// Datateknik
// betyg E
// 2022-08-24

#include "maze.h"
#include<string>



void  Mainmenu()
{
    std::cout << "     Main Menu      " << std::endl;
    std::cout << std::endl;
    std::cout << " 1- Rita en ny labyrint. " << std::endl;
    std::cout << " 2- Sluta programmet. " << std::endl;
    std::cout << std::endl;
}

int main()
{
    
    std::string in;
    int menu = 0;

    while (menu != 2)
    {
        Maze maze;
        Mainmenu();
        do
        {
            std::cout << " Vilka nummer: ";
            std::getline(std::cin, in);
        } while (in.empty() || !isdigit(in.front()));
        menu = in.front() - '0';
        if (menu == 1)
        {
            std::cout << " Ny Labyrinten " << std::endl;
            std::cout << std::endl;
            maze.DFS();
            std::cout << maze << std::endl;
        }
        else if (menu == 2)
        {
            break;
        }

    }
    return 0;
}
