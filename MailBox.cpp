//
// Created by davii on 2022-12-17.
//
#include <algorithm>

#include "MailBox.h"
#include <vector>


MailBox::MailBox(size_t size):mailbox(std::vector<Email>(size)) {

}




void MailBox::SortWho() {
    //the STL sort algorithm with a corresponding binary predicate _ a function object of class CompwhoDateSubject...
    std::sort(mailbox.begin(), mailbox.end(),CompWhoDataSubject());

}


void MailBox::SortDate() {
    std::sort(mailbox.begin(), mailbox.end(), CompDateWhoSubject());
}


void MailBox::sortSubject() {
    std::sort(mailbox.begin(), mailbox.end(), CompSubjectWhoDate());
}

void MailBox::insert(const Email &mail) {
    mailbox.push_back(mail);
}

std::vector<Email> MailBox::getEmail() const {
    return mailbox;
}

/*std::vector<Email> MailBox::operator()(const std::string &name, const std::string &date, const std::string &subject) {
    mailbox.emplace_back(name,date,subject);
}*/


