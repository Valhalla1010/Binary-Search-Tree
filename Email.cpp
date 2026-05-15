//
// Created by davii on 2022-12-17.
//
#include "Email.h"


Email::Email(const std::string& who, const std::string& date, const std::string& subject): who(std::move(who)), date(std::move(date)), subject(std::move(subject)) {

}

std::ostream &operator<<(std::ostream &os, const Email &mail) {
    os << "From: " << mail.who << "\nDate: " << mail.date << "\nsubject: " << mail.subject << "\n";
    return os;
}


bool CompWhoDataSubject::operator()(const Email &lhs, const Email &rhs) {
    if(lhs.who != rhs.who){
        return lhs.who < rhs.who;
    }
    if(lhs.date != rhs.date){
        return lhs.date < rhs.date;
    }
    else
    {
        return lhs.subject < rhs.subject;
    }

}

bool CompDateWhoSubject::operator()(const Email &lhs, const Email &rhs) {
    if(lhs.date != rhs.date){
        return lhs.date < rhs.date;
    }
    if(lhs.who != rhs.who){
        return lhs.who < rhs.who;
    }else
    {
        return lhs.subject < rhs.subject;
    }
}

bool CompSubjectWhoDate::operator()(const Email &lhs, const Email &rhs) {
    if(lhs.subject != rhs.subject){
        return lhs.subject < rhs.subject;
    }
    if(lhs.who != rhs.who){
        return lhs.who < rhs.who;
    }else{
        return lhs.date < rhs.date;
    }
}
