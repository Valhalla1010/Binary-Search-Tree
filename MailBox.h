//
// Created by davii on 2022-12-17.
//

#ifndef LABB4_MAILBOX_H
#define LABB4_MAILBOX_H
#include "Email.h"
#include <vector>

class MailBox
{
private:
    std::vector<Email> mailbox; //data member the STL vector container of Email.

public:
    //std::vector<Email> operator()(const std::string& name, const std::string& date, const std::string& subject);
    MailBox(size_t size = 0);

    void insert(const Email& mail);
    //tree member funktion

    std::vector<Email> getEmail() const;
    void SortWho();
    void SortDate();
    void sortSubject();


};
#endif //LABB4_MAILBOX_H
