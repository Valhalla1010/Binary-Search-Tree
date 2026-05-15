
#include "list.h"

//constructor
linked_list::linked_list()
{
    head = nullptr;   // f�rsta node 
    tail = nullptr;   // sista node
}
//implementer konstruktorn till noden.
linked_list::node::node(double value)
{
    this->value = value;// det pekare till node value.
    prev = nullptr;  
    next = nullptr;
}

//en tilldelnings operator med linked list som input.
linked_list::linked_list(const linked_list& src)
{

    if (!is_empty())// om det inte �r tom
    {
        head = nullptr;
        tail = nullptr;
        *this = src;       // Anv�der sig av assignment operatorn och pekare this till src
    }
    else //om det �r tum, m�ste skapas en l�nked lista.
    {      
        head = nullptr; 
        tail = nullptr;
    }
}
// avallokerar alla noder i den listan, inklusive header node.
//Destructor f�rst�r en lista f�r att hindra minnesl�ckage
linked_list::~linked_list()
{
    node* t = head;
    node* next = nullptr;
    while (t)
    {
        next = t->next;
        delete t;
        t = next;
    }
    head = nullptr;
    tail = nullptr;
}


//operator ger m�jligthet att kopiera en list till en ny list.

linked_list& linked_list::operator=(const linked_list& rhs)
{
    if (this != &rhs) //Om left hand side och right hand side �r samma beh�ver inget h�nda
    {
        node* flytt = rhs.head;
        while (!is_empty()) // listan �r inte tom.
        {
            pop_front();  // ta bort first element
        }
        while (flytt != nullptr) //s� l�nge som flytt inte �r null trycket push_back funktionen in ett nytt data 
        {
            push_back(flytt->value);
            flytt = flytt->next;
        }
    }
    return *this;
}

//l�gger till v�rden i slutet av en ny lista
linked_list& linked_list::operator+=(const linked_list& rhs)
{
    node* flytt = rhs.head;
    // s� l�nge som pekare inte �r null, f�r in det kopierade v�rdet i slutet p� nya listan och flytta noden ett steg from
    while (flytt)
    {
        push_back(flytt->value);
        flytt = flytt->next;
    }
    return *this;
}

//l�gga till en node i lista.
void linked_list::insert(double value, size_t pos)
{
    if (value == 0) //kontrollera om den value �r null.
    {
        return;
    }
    node* x = new node(value);
    node* p = new node(value);
    x->value = value; 
    x->prev = p; // ligger p i prev i listan. 93 och 94 de m�rker prev och next f�r en ny node.  (1)
    x->next = p->next;  // ligger en adresses efter value(p) i next ny node  (2)
    p->next->prev = x;  //  node efter p, peka x fr�n v�nster, allts� kapar linja och asluta till nya node.(3)  
    p->next = x;    // peka p till x fr�n h�ger.  (4)
}

//f�r in ett v�rde i listan bakre del
void linked_list::push_back(double value)
{
    node* d = new node(value);
    d->value = value;
    node* flytt;
    if (tail) 
    {
        flytt = tail; //ligger tail i nya value
        flytt->next = d; // d ligger i tail  n�sta.
        tail = d; // d blir sista node
        tail->prev = flytt; // f�re position ligger i nya node
        tail->next = nullptr; // nya node ligger null i next.
    }
    else
    {
        head = d; 
        tail = head;
        tail->next = nullptr;
        tail->prev = nullptr;
    }
}

//l�gga ett v�rde i listan fr�mre del
void linked_list::push_front(double value)
{
    node* flytt = new node(value); // skapa node
    flytt->value = value;// l�gg till data en value.
    flytt->prev = nullptr; // l�gg till null f�r pekare till f�reg�ende nod.
    if (head == NULL) // n�r det head �r tom.
    {
        head = flytt; // ligga flytt i head.
        flytt->next = nullptr; 
    }
    else
    {
        flytt->next = head; // flytt peka p� head. (1)
        head->prev = flytt; // head ocks� fr�n h�ger prev ger flytt v�rde till.(2)
        head = flytt; //flytt �r start node.
    }


}

// returnera f�rsta element i  lista
double linked_list::front() const
{
    if (head)
    {
        return head->value; //returnerar value till head
    }
    else
    {
        return 0; // returnera 0,om det finns inte head returnerar 0. 
    }
}
//returnar sista elemnt i  listan
double linked_list::back() const
{
    if (tail)
    {
        return tail->value; //returnera value till tail
    }
    else
    {
        return 0; // returnera 0
    }
}

//kontrolle vilken lista vars 25:e element �r st�rst.
//returnera element p� en specifik position genom att stega sig from till pos genom for loop
double linked_list::at(size_t pos) const
{
    size_t count;
    node* flytt = head;

    if (flytt)
    {
        for (count = 0; count < pos; count++)
        {
            if (flytt->next != 0) //om n�sta node �r inte noll
            {
                flytt = flytt->next; //l�gg n�sta node i flytt
            }
            else
            {
                return flytt->value;
            }
        }
        return flytt->value;
    }
    else
    {
        return 0;
    }

}

//ta bort en node fr�n en specifik plats genom att stega sig fram med en loop
void linked_list::remove(size_t pos)
{

    node* flytt = head;
    node* m;
    if (flytt)
    {
        for (size_t i = 0; i < pos; i++)
        {
            flytt = flytt->next;
        }
        if (flytt->prev)
        {
            m = flytt->prev;
            m->next = flytt->next;
        }
        if (flytt->next)
        {
            m = flytt->next;
            m->prev = flytt->prev;
        }
        delete flytt;
    }

}

//ta bort f�rsta noden i listan

double linked_list::pop_front()
{
    double val = 0;
    node* N = head;

    if (is_empty()) //om det �r tum
    {
        return 0; //g�r ingenting och retunrn 0.
    }
    else if (size() == 1) // Specialfall om det bara finns en nod kvar, s�tter head och tail till nullptrs
    {
        val = head->value;
        head = nullptr;
        tail = nullptr;
        delete N; // ta bort f�reg�ende nod.
        return val;

    }
    else
    {

        val = head->value; 
        head = head->next;  // n�r vi tabort f�rsa noden, s� n�sta node blir head.
        head->prev = nullptr; //sista adress i head node blir null.
        delete N;
        return val;
    }

}

//tabort den sista noden i listan
double linked_list::pop_back()
{
    double val;
    node* N = tail;
    if (is_empty())
    {
        return 0;
    }
    else if (size() == 1) // Specialfall om det bara finns en nod kvar, s�tter head och tail till nullptrs
    {
        val = tail->value;
        head = nullptr;
        tail = nullptr;
        delete N;
        return val;
    }
    else
    {
        val = tail->value;
        tail = N->prev;
        tail->next = nullptr;
        delete N;
        return val;
    }

}

//r�kna ut size genom att stega sig fram i hela listan i while loop. r�knaren returnerar ett v�rde med listans l�ngd.
size_t linked_list::size() const
{
    size_t counter = 0;
    node* pekare = head;
    if (pekare)
    {
        counter = 1;
        while (pekare->next)
        {
            pekare = pekare->next;
            counter++;
        }
        return counter;
    }
    else
    {
        return 0;
    }

}

//returnerar sant om listan �r tom, annars falskt
bool linked_list::is_empty() const
{
    return head == nullptr;
}

// print funktion
void linked_list::print() const
{
    node* fly = head;
    for (; fly != nullptr; fly = fly->next) // till p inte n�r NULL, p en tiger fram, det som i++
    {
        std::cout << fly->value << " "; // skriva ut
    }
    std::cout << std::endl;//blank rad
}

//print fast bakl�nges
void linked_list::print_reverse() const
{
    node* flyt = tail;
    
    for (; flyt != nullptr; flyt = flyt->prev)
    {
        std::cout << flyt->value << " ";
    }
    std::cout << std::endl;
}

//Private find function used in other functions
linked_list::node* linked_list::find(size_t pos) const
{
    node* flytt = head;
    for (size_t i = 0; i < pos; i++) {
        flytt = flytt->next;
    }
    return flytt;
}
















