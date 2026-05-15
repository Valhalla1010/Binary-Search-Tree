// David Marzban
// DT026G
// Datateknik
// betyg E
// 2022-08-24

#include "maze.h"

// datamedlemmar fuction
Maze::Maze()
{
    this->rad = 10*2+1;
    this->kolumn = 10*2+1;
    this->wall = char(219);
    this->way = char(32);
    this->start = char(83);
    this->end = char(69);
}

Maze::~Maze() {        }



//skriva ut en labyrinter
//och loopar genom rader och kolumn
std::ostream& operator<<(std::ostream& os, const Maze& maze)
{
    
    for (int i = 0; i < maze.rad; i++) // alla rader
    {
        for (int j = 0; j < maze.kolumn; j++) // alla kolumner
        {
            

            if (maze.maze[i][j].end)
            {
                os << maze.end << maze.way << maze.way;
                continue;
            }
            else if (maze.maze[i][j].start)
            {
                os << maze.start;
                continue;
            }
            else if (maze.maze[i][j].wall) // position är vägg 
            {
                if (j % 2 == 1) os << maze.wall << maze.wall << maze.wall; // en udda kolumn ska skriva tre tecken för en nod
                else os << maze.wall; // ska bara skriva ett tecken
            }
            else if (j % 2 == 1) os << maze.way << maze.way << maze.way;
            else os << maze.way;
        }
        os << std::endl;
    }
    return os;
}



// hämta alla obesökta rum till given nod
std::vector<Maze::node> Maze::grannar(node nu)
{

    std::vector<node> w; // skapa en vektor för att spara alla hittade grannar
    if (nu.a > 1 && !maze[nu.a - 2][nu.b].visit)
    {
        w.push_back(maze[nu.a - 2][nu.b]);
    }
    if (nu.a < kolumn - 2 && !maze[nu.a + 2][nu.b].visit)
    {
        w.push_back(maze[nu.a + 2][nu.b]); 
    }
    if (nu.b > 1 && !maze[nu.a][nu.b - 2].visit)
    {
        w.push_back(maze[nu.a][nu.b - 2]);
    }
    if (nu.b < rad - 2 && !maze[nu.a][nu.b + 2].visit)
    {
        w.push_back(maze[nu.a][nu.b + 2]);
    }

    return w;
}
// skriva vägg i labyrinter
void Maze::fyll()
{
    for (int i = 0; i < rad; i++)
    {
        std::vector<node> ra;// Tempörar vektor att spara varje rad i
        for (int j = 0; j < kolumn; j++)
        {
            if (i % 2 == 0 || j % 2 == 0)
            {
                ra.push_back(node(i, j, 1)); // om antalet rader eller kolumner är jämnt, skriv väg
            }
            else
                ra.push_back(node(i, j));
        }
        maze.push_back(ra);//lägg till raden
    }

}



//Depth first search

void Maze::DFS()
{
    
    rad = rad;  //omvandla rader och kolumner till rätt värden
    kolumn = kolumn;
    fyll();//fyller vektorn med vägger
    std::stack<node> d; // stack
    maze[1][0].start = 1;
    maze[19][20].end = 1;

    //gå till första positionen i labyrinter
    maze[1][1].visit = 1;  //Med den kommer inte finnas cirkel.
    d.push(maze[1][1]);

    while (!d.empty())
    {
        std::vector<node> m = grannar(d.top()); // hämta samtliga granner till den översta noden
       
        if (m.empty()) 
        {
            d.pop(); //pop stacken och prova igen om den inte hittar några obesökte rummen,
        }
        else
        {
            node prev = d.top(); //spara föregånde nod
            d.push(m[rand() % m.size()]); //lägg till en slumpad grannar till stacken
            node nu = d.top(); // spara den slumpade grannen för enkelhet skull.
            maze[nu.a][nu.b].visit = 1; // sätt de rummen som besökt

            // testar samtliga kombinationer av vägger som ska tas bort
            if (nu.a == prev.a && nu.b > prev.b)
                maze[nu.b - 1][nu.a].wall = 0;
            
            if (nu.a == prev.a && nu.b < prev.b)
                maze[nu.b + 1][nu.a].wall = 0;
            
            if (nu.b == prev.b && nu.a > prev.a)
                maze[nu.b][nu.a - 1].wall = 0;

            if (nu.b == prev.b && nu.a < prev.a)
                maze[nu.b][nu.a + 1].wall = 0;
            
        }
    }

}

