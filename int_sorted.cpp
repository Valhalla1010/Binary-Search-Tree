//
// Created by davii on 2022-11-17.
//
#include "int_sorted.h"
#include "int_buffer.h"





// och sorteringsoperationen utförs i denna lista. Sorteringsfunktionen tar in två parametrar som argument
// och returnerar resultatet av sorteringen.
int_sorted::int_sorted(const int *source, size_t size):buffer(source, size)
{
    if(size > 1){// kontrollera om storleken är större än 1, om storeleken är större än, det betyder att det finns minst två element och sortering behöver utföras för att garantera att elementen i buffer är i stigande ordning
        // Om storleken är mindre än eller lika med 1, finns det bara ett eller inga element och det gör inte sortera buffer
        buffer = sort(buffer.begin(), buffer.end()).buffer;
    }//denna sortering börjar med det första elementet och slutar med det sista elementet
}

//returnera antalet element som för närvarande är lagrade i buffer
size_t int_sorted::size() const {
    return buffer.size();
}


// ta ett heltalsvärde som indata och returnerar en pekare till ett heltal
int * int_sorted::insert(int value) {
    int_sorted sortera(&value, 1);// värdet som input med size 1.
    this->buffer=merge (sortera).buffer;//returnerar ett nytt buffer som innehåller de merged värdena
    return nullptr;//används för att representera en nullpekare

//funktion insert ett nytt heltalsvärde i int_sorted genom att skapa ett nytt
//int_sorted med input värde, slå samman det med det aktuella object och uppdatera
//buffer för det aktuella object med den merged buffer

}


//returnera en iterator som pekar på det första element i buffer
const int *int_sorted::begin() const {
    return buffer.begin();
}


//returnera en iterator som på det tidigare slut element.
const int *int_sorted::end() const {
    return buffer.end();
}





// det kolla om int_sorted sorteras genom att iterera över intilliggande element
// i buffer och jämföra deras värden. om två intilliggande element är ur, returnera false
// vilket indikerar att buffer inte är sorterad. om alla intilliggande element
//är i ordning, returnerar true, vilket indikerar att buffer är sorterad.
bool int_sorted::sort_test() {

    int*a= buffer.end();
    int*b= nullptr;

    while( a != buffer.end()){//jämför intilliggande element i buffer.
        b=a+1;
        if(b == buffer.end())// om b är lika med end iteratorn slutar loopen och returnera true
        {
            return true;
        }
        if(*a > *b)
        {
            return false;
        }
        a=b;
    }
    return true;
}

/*
 * start arrayen delas tills att varje element
 * och ordna dem i en form, stigande eller fallande, beroende på vad som krävs.
 * merging de temporära array till en enda array
 * och sedan merge jämför två värden
 * för att identifiera ett mindre och ett större värde
 * rekursiv
 */




// slå samman buffer medlemmen av denna och buffermedlemar av marge_with till ett
//nytt int_sorted object i sorterad ordning. det gör detta genom att kopiera det mindre element av
//de två buffer till en ny buffer C. som sedan används för att initiera buffer medlemmen
//i det nya int_sorted-objektet.
int_sorted int_sorted::merge(const int_sorted &merge_with) const {
    int_buffer C(merge_with.size() + buffer.size());
    const int* tA = buffer.begin();
    const int* tB = merge_with.begin();
    int CountA = 0;
    int CountB = 0;
    int z = 0;

    while (tA != this->end() && tB != merge_with.end())
    {
        CountA=*tA;
        CountB=*tB;
        if( CountA <= CountB)
        {
            C[z]=*tA;
            z++;
            tA++;
        }
        else
        {
            C[z]=*tB;
            z++;
            tB++;
        }
    }
    while (tA != this->end())
    {
        C[z]=*tA;
        z++;
        CountA=*++tA;
    }
    while ( tB != merge_with.end())
    {
        C[z]=*tB;
        z++;
        CountB=*++tB;
    }
    int_sorted merged(nullptr,0);
    merged.buffer=C;
    return merged;

}

// en rekursiv implementering av merge sort algoritm.
//Med tanke på två pekare, start och end(som definierar intervallet för den array
//som ska sorteras).
//den givna input array för att sortera array.
int_sorted int_sorted::sort(const int *begin, const int *end) {
    if (begin == end) return int_sorted(nullptr, 0);//kontrollerar den först om intervallet är tomt(start==end),
//och om det är returnera det ett tomt int_sorted object dvs. ett int_sorted object som inte har några elemnet.

    if (begin == end - 1) return int_sorted(begin, 1);//om intervallet bara innehåller ett element,
    // returnera det ett int_sort object som innehåller det enda element
    //sortering av var och en av de dividerat arrays

    //om intervallet innehåller mer än ett element, beräkna metoden mittpunkten av intervallet.
    ptrdiff_t half = (end - begin) / 2;

    const int *mid = begin + half;


    //sorterar rekursivt den värsta halvan(sort(begin,mid))
    //och den högra halven(sortera(mid,slut))
    //de sorterade halvorna slås sedan samman med merge för klassen int_sorted, och resultatet
    //returnera som den sorterade arrayen.
    return sort(begin, mid).merge(sort(mid, end));

}
