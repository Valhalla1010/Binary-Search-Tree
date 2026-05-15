#include "Ball.h"
#include "MyPrint.h"
#include <vector>
#include "Findobj.h"
#include <algorithm>
#include <numeric>
//definierar en array av objekt av klassen Ball, fyller en vektor med objekten från arrayen genom
// att använda std::copy och back_inserter, och skriver sedan ut vektorobjekten och hastigheten hos objektet på index 1 i arrayen.
int main() {
    Ball dataArray[]{{"Pingpongboll", 10},
                     {"Fotboll",      100.2},
                     {"Fotboll",      100.2},
                     {"Basketboll",   50.6},
                     {"Tennisboll",   110.8},
                     {"Fotboll",      100.2}};

    std::vector<Ball> bollvec;
    unsigned dataArraySize = sizeof(dataArray) / sizeof(Ball);          //skapar en bakre insättningspunkt i en behållare en vektor för att lägga till nya element.
    std::copy(&dataArray[0], &dataArray[dataArraySize], back_inserter(bollvec));


    for(auto & i : bollvec){
        std::cout<<i;
    }

    std::cout<<dataArray[1].getSpeed()<<"\n\n";
    //skriver ut innehållet i vector eller arrayen.
//
    /*MyPrint directutskrivning;
    directutskrivning(dataArray,dataArraySize);
    std::cout<<"\n";*/

        //1- for_each to print the vector contect
  /*  std::for_each(bollvec.begin(),bollvec.end(),MyPrint());
    std::cout<<"\n\n";*/

/*
    //2-  Hitta det första objektet i vektorn vars parameter skulle vara större än ett föreskrivet värde.
    std::cout<<"\nfraga 2\n";
    auto it = std::find_if(bollvec.begin(), bollvec.end(), Findobj());
    std::cout << "The first value that is bigger is: " << *it << '\n';
*/

/*
    // 3- Försök att hitta objekt som har samma namn och placeras i din sekvens successivt.
    std::cout<<"fraga 3\n";
    std::vector<Ball>::iterator it;
    it = std::adjacent_find(bollvec.begin(), bollvec.end(),Findname());
    if (it != bollvec.end()) {
        std::cout << "the second pair of repeated elements are: " << *it << '\n';
    }else{
        std::cout<<"There are no similar ball names successively sequenced\n";
    }
*/
/*
    //4- Försök att kontrollera likheten mellan innehållet i din ursprungliga array och vektorn, tillämpa algoritmen lika.
    std::cout<<"fraga 4\n";
    if(std::equal(bollvec.begin(),bollvec.end(),dataArray,isEqul()))
        std::cout<<"The containers have matching elements.\n";
    else
        std::cout<<"The containers have difference elements.\n";
*/
/*
    //5-6 Använd algoritmsökningen för att fastställa platsen för den godtyckliga undersekvensen i vektorområdet. Definiera denna undersekvens som en del av arrayen. Skriv ut den hittade följden.
    std::cout<<"fraga 5\n";
    std::vector<Ball>::iterator it;
    Ball needle2[] = {{"Basketboll",   50.6},
                      {"Tennisboll",   110.8},
                      {"Fotboll",      100.2}};
    it = std::search(bollvec.begin(), bollvec.end(), needle2, needle2 + 2, searchseq());
    if (it != bollvec.end()) {
        std::cout << "needle2 subsequence found at position " << (it - bollvec.begin()) << '\n';
        MyPrint directutskrivning;
        unsigned dataArraySize = sizeof(needle2) / sizeof(Ball);
        directutskrivning(needle2,dataArraySize);
        std::cout<<"\n";
    }
    else {
        std::cout << "needle2 subsequence found not found\n";
    }
*/
/*
    // 7-8 Tillämpa algoritmens ackumulering för att beräkna medelvärdet (medelvärdet) för parameterdatamedlemmen i vektorns element. Du måste utveckla din egen klass MyBinOp som tillhandahåller den relevanta binära operationen.
    std::cout<<"\nfraga 6\n";
    //std::vector<Ball>::iterator it;
    double avg;
    double sum = std::accumulate(bollvec.begin(), bollvec.end(),0,MyBinOp());
    avg=sum/bollvec.size();
    std::cout<<"The sum is: "<<sum<<"\nThe average is: "<<avg;
    std::vector<double>avragevec;
    for(int i=0;i<bollvec.size();i++){
        avragevec.push_back(avg);
    }

    std::cout<<"\nfraga 7\n";
    std::vector<double> v2;
    v2.resize(bollvec.size());
    std::transform (bollvec.begin(), bollvec.end(), v2.begin(), MyBinOp());
    std::cout << "v2 contains:";
    for (double & it : v2)
        std::cout << ' ' << it;
    std::cout << '\n';


    std::cout<<"\nfraga 8\n";
    std::transform (v2.begin(), v2.end(), avragevec.begin(), v2.begin(),MyFunc());
    std::cout << "v2 contains:";
    for (double & it : v2)
        std::cout << ' ' << it;
    std::cout << '\n';

    //9-Sortera innehållet i v2 i stigande ordning. Använd sorteringsalgoritmen och skriv ut resultatet.
    std::cout<<"\nfraga 9\n";
    std::cout <<"Nu ska jag skriva ut sorterade vektorn v2\n";
    std::sort(v2.begin(),v2.end());
    for (double & it : v2)
        std::cout << ' ' << it;
    std::cout << '\n';
*/
    return 0;
}

