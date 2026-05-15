//
// Created by davii on 2022-12-17.
//

#ifndef LABB4_EMAIL_H
#define LABB4_EMAIL_H
#include <iostream>
#include <string>

struct CompWhoDataSubject;//definierar en jämförelseoperator för email.
 struct CompDateWhoSubject;
 struct CompSubjectWhoDate;
// class Email developed about a received letter.
class Email
{
private:
    std::string who; //sender name
    std::string date; // date of receiving
    std::string subject; //
public:
    Email(const std::string& who,const std::string& date,const std::string& subject);
    Email()=default;

    //tree friends funktion-like classes (structures)
    friend CompWhoDataSubject;//definierar en jämförelseoperator för email.
    friend CompDateWhoSubject;
    friend CompSubjectWhoDate;

    //kombinerad konstruktör, overloaded
    friend std::ostream &operator<<(std::ostream &os, const Email &mail);
};



struct CompWhoDataSubject{
    bool operator()(const Email &lhs, const Email &rhs);// member funktion, overloaded


};




struct CompDateWhoSubject{
    //returnerar ett booleskt värde som indikerar om den vänstra sidan (lhs) är mindre än den högra sidan (rhs) enligt denna ordning.
    bool operator()(const Email &lhs, const Email &rhs);// member funktion, overloaded
};




struct CompSubjectWhoDate
{
    bool operator()(const Email &lhs, const Email &rhs);// member funktion, overloaded

};
#endif //LABB4_EMAIL_H
