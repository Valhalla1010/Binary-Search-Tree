#include <ctime>
#include <iostream>
#include <cstdlib>
#include "list.h"

using namespace std;
linked_list merge(linked_list&, linked_list&);
bool sorted(linked_list l);
void print_list(linked_list l);
int main()
{
    linked_list t;
    linked_list t2;
    srand((unsigned)time(NULL));//math random ger en �kning genom att ta det tidigare talet och l�gga till en summa f�r att f� en konstant �kning.

    //h�mta det ett v�rde i slutet av listan och plusar den med en random v�rde plus 1 och sedan stoppar den v�rde in i listan
    for (int i = 0; i < 50; i++)
    {    
        if (i == 0)
        {
            t.push_back(0); //det ska kunna b�rja fr�n noll, 
            t2.push_back(0); // 
        }
        else
        {
            t.push_back(t.back() + (rand() % 5));  //genererar random number from 0-4.  
            t2.push_back(t2.back() + (rand() % 5));//om det �r inte lika med noll, n�r vi delar med 5, man kan inte f� rest mer �n 4.
        }
    }
    cout << "First list holds" << endl;
    cout << " " << endl;
    t.print();   //sriva ut
    cout << " " << endl;
    cout << "Secound list hold " << endl;
    cout << " " << endl;
    t2.print();

    // t2 j�mf�r det vilken lista h�ller det st�rsta v�rde p� position 25.
    if (t.at(24) > t2.at(24)) 
    {
        cout << " " << endl;
        cout << " First lista holds the biggest value " << " " << t.at(24) << " " << " then secound list " << " " << t2.at(24) << endl;
        t.remove(24);
    }
    else if (t.at(24) == t2.at(24))
    {
        cout << " " << endl;
        cout << " Both values in the list are equals " << endl;
        t.remove(24);
    }
    else
    {
        cout << " " << endl;
        cout << " Secound list holds the biggest value \n " << t2.at(24) << " " << " then first list " << " " << t.at(24) << endl;
        t2.remove(24); // ber�kna till 25 position och den ta bort 24:e element
    }

    // t3  kollar det vilken lista h�ller det minsta anatal element och tilldela den till en ny list
    linked_list t3;
    if (t.size() < t2.size()) // kolla det vilken lista som fortdarande har 50 element.
    {
        cout << "  " << endl;
        cout << " First list now holds the least amount elements " << endl;
        cout << " " << endl;
        t3 = t;  // l�gga t i nya list som t3.
        t3.print(); //skriva ut 

    }
    else
    {
        cout << " " << endl;
        cout << " Secound list now holds the least amount elements" << endl;
        cout << " " << endl;
        t3 = t2;
        t3.print();
    }
    // h�r halveras den nya list
    for (int i = 0; i < 25; i++)
    {   // det tabort bara sista tal.
        t3.pop_back();    // ta bort vartannat element ur den lista som fortfarande har 50 element genom att k�ra.
        t3.push_front(t3.pop_back()); //25 g�nger. // push_front l�gger f�rg�ende tal och pop_back kommer att ta bort f�reg�ende tal
    }

    cout << " " << endl;
    cout << " Context of our new half list in reverse order. " << endl;
    cout << " " << endl;
    print_list(t3); 
    
    merge(t, t2);
    sorted(t);
    
    return 0;
}


void print_list(linked_list l)
{

    l.print_reverse();
}


// H�R SAMMANKOPPLAR VI DE TV� F�RSTA LISTORNA
//s� l�nge listorna har n�got i sig
//j�mf�r listornas f�rsta tal och tar bort samt l�gger det minsta i merged list
//resulterar i en sorterad lista som best�r av b�da listorna
linked_list merge(linked_list& list1, linked_list& list2)
{
    linked_list merged_list;
    while (!list1.is_empty() && !list2.is_empty()) //j�mf�r f�rsta tal och ta bort samt ligger det minsta i merged list
    {                                                       
        if (list1.front() < list2.front()) // resultater i en sortera lista som best�r av b�da listorna.
        {
            merged_list.push_back(list1.pop_front());
        }
        else
        {
            merged_list.push_back(list2.pop_front());
        }
    }
    //om det �r kvar n�got i n�gon av listorna efter loopen, l�gg till det p� slutet av den nya listan
    if (!list1.is_empty())
    {
        merged_list += list1;
    }
    else if (!list2.is_empty())
    {
        merged_list += list2;
    }
    cout << "   " << std::endl;
    cout << " The newly merge list is sorted  " << endl;
    cout << " " << endl;
    merged_list.print();
    return merged_list;
}

// sortera listen.
bool sorted(linked_list l)
{
    for (int i = 0; i < l.size() - 1; i++)
    {
        if (l.at(i) > l.at(i+1)) // om i �r store �n i+1, return false
        {
            cout << " The list is not sorted" << endl;
            return false; // return false f�r att sortera inte.
        }
        else // om i �r mindre i+1
        {
            cout << " " << endl;
         cout << " The list is sorted " << endl;
             return true;   // return true f�r att 
        }
    }  
}