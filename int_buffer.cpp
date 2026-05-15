//
// Created by davii on 2021-11-17.
//
#include "int_buffer.h"
#include <algorithm>
//initialize, en klass konstrukter kan användas för att initiera medlemsvariabler i en instans av klassen när den skapar.
// vi använder det för att direkt tilldela buff och sz när en instans av int_buffer skapat.

//allokerar en ny buffer med heltal av den angivna storleken och initiera
//sz och buff medlemsvariabel för objektet till de angivna värderna
int_buffer::int_buffer(size_t size):buff(new int[size]), sz(size)
{

}


//skapa ett nytt buffer och kopieras elementen i källan source till den nya buffer med hjälp av copy
int_buffer::int_buffer(const int *source, size_t size): int_buffer(size)//används den för att initiera datamedlemmen.
{
    std::copy(source, source + size , buff);//tar tre argument kopierar sedan alla element i intervallet definierat av start- och slutpekarna från källan till destinationen.
        //börja pekare,        slutpekare,      destinationpekar
}


//rhs. är en referens till ett annat buffer som används som source för kopiering kunstraktorn för det aktuella buffer.
int_buffer::int_buffer(const int_buffer &rhs): int_buffer(rhs.buff, rhs.sz)
{
    //kopia konstruktion, initialiseringslista med fälten i buffer och spara storleken i kopia konstruktorfallet.
    std::copy(rhs.begin(), rhs.end(), begin());
}


//&&rhs är object som flyttas från, vilket innebär att dess innehåll kommer
// att flyttas till det nya objektet som konstrueras och rhs kommer att
//lämnas i ett giltigt men ospecificerat tillstånd.
int_buffer::int_buffer(int_buffer &&rhs):buff(nullptr), sz(0)
{
    //byter ut de givna värdena. byta ut vänster till höger, tvärrtom
    std::swap(buff, rhs.buff);
    std::swap(sz, rhs.sz);
    //swap() byter innehållet  i två variabler

}





//det är implementeringen av kopiering tilldelningsoperator för klass int_buffer
int_buffer &int_buffer::operator=(const int_buffer &rhs) {



    int_buffer cpy(rhs); // tar en const referens till ett int_buffer rhs som parameter.
    //detta innebär att rhs inte kan modifieras i funktion

    //byter innehållet i två variabler av samma typ,två pekare till buffer och buff anropa pekar till cpy.buff och tvärtom
    std::swap(buff, cpy.buff);


    //byter värdena
    std::swap(sz, cpy.sz);
    return *this; // return en reference till det aktuella objectet

}

//denna implementering av flytt tilldelning operator överför
//ägande rätten till den dynamiskt allokerade minnet från rhs object till
//det aktuella objectet och returnerar en referens till det aktuella object
int_buffer &int_buffer::operator=(int_buffer &&rhs)  {
    std::swap(buff, rhs.buff);
    std::swap(sz, rhs.sz);
    return *this;
}



//det används när vi vill kunna ändra innehållet i buffer
//en icke-const-version av array för int_buffer.
int &int_buffer::operator[](size_t index) { //gets a copy av the calles size_t. och kan ändra det lokala copy
    return buff [index]; //det kan ändra lokal copy men det copy är förstörd när returnera.
}//Den tar ett index som ett size_t-argument och returnerar en referens till ett int-element i bufferten.
// den kan ändra värdet på den specifika variabeln i buffern när den åberopas.


// det används när vi vill läsa innåhellet i buffer, men inte vill att det ska ändras av misstag.
//är en const-version av samma operatör. det tar också ett index med det returnerar en const-referens till int i buffer
//detta indikerar att det inte modifierar elementvärdet vid det angivna indexet och det kan anropas på const object i int_buffer
const int &int_buffer::operator[](size_t index) const {//
    return buff  [index]; // returnera värdet är en const referens till int i buffer och kan inte ändra av den som anropar function
}


//implementering av metod size() returnera storleken på buffer som i lagrad i sz medlemsvariabeln
size_t int_buffer::size() const {
    return sz;
}

int *int_buffer::begin() { // denna funktion returnera iterator som pekar på buff(first) element
    return buff ;
}

int *int_buffer::end() { // denna funktion returnerar en dubbelriktad iterator som pekare på buff och sz(last) element.
    return buff + sz;
}
//returnera en pekare till det förtsa element i buffer.
const int *int_buffer::begin() const {
    return buff;
}


//returnera en pekare till det sista elementet i buffer som är lagrad
// i buff medlemsvariabeln
const int *int_buffer::end() const {
    return buff + sz;
}


// används för att frigöra minnet som allokerades av konstruktorn för klassen
int_buffer::~int_buffer() {

    delete[] buff;//tas bort från minnet med
}
