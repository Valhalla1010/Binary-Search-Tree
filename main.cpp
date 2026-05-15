#include <iostream>
#include "MailBox.h"
#include "Email.h"




/*void show(MailBox &mailbox);//global funktion, referens till en const vector objekt
void show(MailBox &mailbox)
{
    for(auto &e: mailbox){
        cout<< e <<"\n";
    }
}

int main() {
    //det är att använder operator() till update who,data and subject.
    Email a("Anders", "2002-02-28", "lab 1");
    Email b("Andres", "2002-02-28", "lab 2");

    CompSubjectWhoDate SubjectWhoDate;
    CompDateWhoSubject DateWhoSubject;
    CompWhoDataSubject WhoDateSubject;

    Email aa("Andres","2002-02-28", "lab3");
    Email bb("Andres", "2002-02-28", "lab 4");

    cout<<"CompWhoDateSubject";
    cout<<"Comparing a and b\n";
    cout<< "Hej: " <<a<<"Hej2: "<<b;
    cout<<"\n";
    if(WhoDateSubject(a,b)) // kontrollerar om A ska beställas före B enligt jämförelsefunktionen.
        //om villkoret är sant, skriva den
    {
        cout<<"Hej is less\n";
    }
    else
    {
        cout<<"Hej is not less\n";
    }

    cout<<"\n";


    cout <<"CompSubjectWhoDate\n";
    cout<<"Hej:" << a << "Hej2: " << b;
    cout<<"\n";
    if(SubjectWhoDate(a,b)){
        cout<<"hej is less\n";
    }
    else
    {
        cout<<"hej is not less\n";
    }

    cout<<"\n";

    cout<<"CompDateWhoSubject\n";
    cout<<"Hej:" << aa  << "Hej: " << bb;
    cout<<"\n";
    if(DateWhoSubject(aa,bb)){ // operapa operator() och skickar AA och BB som argument
        //implementeringen jämför vem, datum och ämnesfält för de två
        // e-postobjekten och returnerar ett booleskt värde som indikerar om aa ska beställas före bb eller inte
        //används sannolikt i en sorteringsalgoritm för att sortera en vektor av email enligt DateWhoSubject-jämförelsekriterierna
        cout<<"jag is less\n";
    }
    else
    {
        cout<<"jag is not less\n";
    }

    cout<<"\n";

    MailBox object(3);//3 vector's element by default, fill in it with 5 Email's massages.
    show(object);

    object("Anders", "2002-02-28", "lab2");
    object("David", "2002-02-28", " Datateknik");
    object("Mani","2001-02-12","kemi");
    object("Anthon", "2001-03-04", "Fysik");
    object("Lion","1990-09-25", " fysik2");


    cout<<"SortSubject\n";
    object.sortSubject();
    show(object);
    cout<<"\n";

    cout<<"SortWho\n";
    object.SortWho();
    show(object);
    cout<<"\n";

    cout<<"SortDate\n";
    object.SortDate();
    show(object);
    cout<<"\n";

    return 0;
}*/


template<class T>
void show(const std::vector<T>& vec){
    for(const auto& item : vec){
        std::cout << item << std::endl;
    }
}

int main(){
    MailBox box;


    box.insert(Email("David", " 2000-02-28", " lab 3"));
    box.insert(Email("Anders", " 2002-02-28", " lab 4"));
    box.insert(Email("Lion", " 2001-02-28", " lab 1"));
    box.insert(Email("Mani", " 2005-02-28", " lab 5"));
    box.insert(Email("Ryan", " 2001-02-28", " lab 2"));

    //box.SortWho();
    //box.SortDate();
    box.sortSubject();

    const std::vector<Email>& emails = box.getEmail();
    show(emails);


    return 0;

}