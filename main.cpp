



/****************
 * labb handlar om mallklasser och container strukturer och lära mig att
 * skriva enklare klasser och funktion som är parametriserade med typ (generiska klasser),
 *
 * och det är om matchning av köp och säljare för en aktiebörs
 * En priority queue är en kö där det finns en prioritet associerad med varje element.
 * Det element som har högst prioritet ligger först i kön.
 * representera prioritetKö typparameter med värdetyp T, dvs vilken elementtyp kön ska arbeta
 * */




//en aktiebörs med en aktie och tre mäklare

#include <iostream>
#include "p_queue.h"
#include <string>
#include <cstdlib> // srand
#include <ctime>

struct Order{
    unsigned int price;
    std::string broker;//mäklare
    Order(unsigned int price, const std::string& broker): price(price), broker(broker){}
};

//Mallklassen för användning
struct orderprice{
    //jämförelsefunktion
    //jämföra priset av två orderobject för att bestämma deras prioritet.
    //och hjälper till att implementera en prioritskö för orderhantering, objekten med lägre priser kommer att poppas ut först
    bool operator()(Order a, Order b){
        return a.price < b.price;
    }
};




int main(){
    srand(time(NULL));

    //definierade två köer
    P_queue<Order, orderprice> buyOrders;
    P_queue<Order, orderprice> sellOrders;
    //tre mäklare
    for (int i = 0; i < 3; i++ ){
        std::string broker;
        if(i == 0){
            broker = "Erik Pendel";
        }
        if(i == 1){
            broker = "Jarl Wallenburg";
        }
        if(i == 2){
            broker = "Joakim Von Anka";
        }

        //varje mäklare få sju sälj och köporder vardera
        for(int j = 0; j < 7; j++){
            unsigned int random = rand() % 16 + 15; //slumpas mellan säg 15 och 30 kronor. man kan skriva också %30 + 1
            buyOrders.push(Order(random, broker));
            random = rand() % 16 + 15;
            sellOrders.push(Order(random, broker));
        }
    }

    //skriva ut resultat av alla försäljningar
    while(!buyOrders.empty() && !sellOrders.empty()){
        if(sellOrders.top().price <= buyOrders.top().price){
            Order BuyOrder = buyOrders.pop();
            Order SellOrder = sellOrders.pop();
    std::cout <<std::endl;
            std::cout<< BuyOrder.broker << " Bought by " << SellOrder.broker << " For " << BuyOrder.price <<
            " Kr. " << std::endl;

        }
        else{
            buyOrders.pop();
        }
    }
    return 0;
}
//Priset på sälj och köpordrarna slumpas mellan säg 15 och 30 kronor.
// Då programmet körs ska det skriva ut resultatet av alla försäljningar.
// Det kommer alltså troligtvis bli färre än 21 köp/sälj utskrivna på skärmen.

































/*int main()
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> priceDistribution(15.0, 30.0);

    const std::vector<std::string> traders = {
            "Erik Pendel" , "Jarl Wallenburg" , " Joakim Von Anka"
    };

    Pqueue<stockOrder<double>> buy;
    Pqueue<stockOrder<double>> sell;

    for ( int i = 0; i < 7; i++){
        for ( const std::string& trader : traders){
            buy.push(stockOrder<double>(trader, priceDistribution(gen)));
            sell.push(stockOrder<double>(trader, priceDistribution(gen)));
        }
    }

    int transactionCount = 0;

    while(!sell.empty() && !buy.empty()){
        stockOrder currBuy = buy.pop();
        stockOrder currSell = sell.pop();


        if(currSell.price <= currBuy.price){
            std::cout << currBuy.FullName << " k\x94pte aktie fr\x86n " << currSell.FullName << " f\x94r priset " << currSell.price << " sek " << std::endl;
            transactionCount++;
        }
    }

    std::cout << " Antal genomförda försäljningar: " << transactionCount << std::endl;
    return 0;
}*/
