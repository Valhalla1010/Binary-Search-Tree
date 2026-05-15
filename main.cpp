#include <iostream>
#include "int_sorted.h"
#include "int_buffer.h"
#include<ctime>

void f(int_buffer &buf);
void g(int_buffer & buf);//använder en reference till varje element






void h(int_sorted & buf);//använder en reference till iterator över elements av buffer
int main() {
    srand((unsigned)time(nullptr));
    //int_buffer buffer(10);
    int_sorted buffer(nullptr,0);
    //g(buffer);
    h(buffer);// infoga 400 random integers heltal i buf, vilket är en instans av int_sorted.


    //jag skapar en annan instans av int_sorted, initieras med elementen i buffer.
    int_sorted C(buffer.begin(), buffer.size()); // sortera med defuel operator.
    //c kommer att vara en kopia av buffer men sorterad i stigande ordning eftersom int_sorted lagrar
    //dess element i sorterad ordning.



    return 0;
}

//tar en reference till en int_buffer och modifierar dess element med en range based för loop.
//den iterator över elementen i buffer med hjälp av en reference till varje
// tar ett object av typen int_sorted och infogar 400 random integers heltal i det med
//hjälp av insert member funktion i klass int_sorted.
void h(int_sorted & buf)
{
    for (int i = 0; i < 400; i++)
    {
        buf.insert(rand() % 399 +1); //element och tilldelar ett random integer heltal mellan 1 och 399 till det
//med hjälp av operator(%).
    }
    for (auto e :buf)
    {
        std::cout << e <<". "; //skriver den ut de modifierade element till
// standard output med en annan range-baserad for loop
    }
}













// tar ett int buffer genom referens och fyller det med random integers mellan 1 och 10
//itererar över element i buffer med hjälp av pekare och sätter vaje element
//till ett random number. slutligen skriver funktionen ut innehållet i buffer till konsolen
void f(int_buffer &buf)
{

    for (int *i = buf.begin(); i != buf.end(); i++){
        *i = rand() % 10 + 1;
    }
    for (const int *i = buf.begin(); i != buf.end(); i++) {
        //std::cout << *i << ", ";

    }

}


//tar en reference till en int_buffer och modifierar dess element med en range based för loop.
//den iterator över elementen i buffer med hjälp av en reference till varje
//element och tilldelar ett random integer heltal mellan 1 och 9 till det
//med hjälp av operator(%). skriver den ut de modifierade element till
// standard output med en annan range-baserad for loop

void g(int_buffer & buf)
{
    for (auto &e: buf)
    {
        e = rand() % 9 + 1;
    }
    for (auto e: buf)
    {
        std::cout << e << ", ";
    }
}



