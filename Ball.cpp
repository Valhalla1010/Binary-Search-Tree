//
// Created by davii on 2023-02-10.
//
#include "Ball.h"

#include <utility>
//jämförelseoperation
//en klass kan definiera sin egen logik för att jämföra instanser av den klassen.
bool Ball::operator==(Ball &boll) {
    return this->name == boll.name;
}

Ball::Ball(std::string name, double speed) : name(std::move(name)), speed(speed) {

}
//insätningoperator
//kommer att anropa och skriva ut bollens namn och hastighet standardutmatningsströmmen.
std::ostream &operator<<(std::ostream &COUT, Ball &boll) {
    //det tar två argument, en referens till ostream och en referens till ball
    COUT << boll.name << ' ' << boll.speed<<std::endl;
    return COUT;// returneras ostream- för att möjliggöra kedjning av flera utmatningsoperationer
}
//deklarera en cont innebär att den inte ändra på data
double Ball::getSpeed() const {
    return speed;// returnera bollens hastighet som en double.
}

std::string Ball::getName() const {
    return name; //returnera bollen namn
}