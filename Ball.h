//
// Created by davii on 2023-02-10.
//

#ifndef LABB5_BALL_H
#define LABB5_BALL_H
#include <iostream>
#include <string>
class Ball {
private:
    std::string name;
    double speed;
    double summa;
    int count;
public:
    Ball()=default;
    Ball(std::string name, double speed);
    bool operator ==(Ball & boll);//equality
    friend std::ostream& operator<<(std::ostream& COUT, Ball& boll);
    double getSpeed() const; //medlemfunktion
    std::string getName() const;

};
#endif //LABB5_BALL_H
