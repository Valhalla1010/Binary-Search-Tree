// David Marzban
// 2021-12-17
// DTO28G
// Laboration 4

// den program läsa ord från en fil.
// och skriva ut hur många gånger varje förekommer.




#include<iostream>
#include<fstream>
#include<string>
#include<map> // kay/value pair mapping, no duplicated allowed, and quick lookup using the key.

using namespace std;

int main()
{
    map<string , int>freq;   //map över ord och deras frekvenser
    string word;             // används för att hålla input ord


    ifstream infile("labb4.txt");    // läsa fil med ord att ignorera.

    while(infile>>word)         //läs ord/tokens för att räkna från input stream
    {
        for(char ch = 0; ch < word.size() ; ++ch)    
        {
            word[ch] = toupper (word[ch]);         // omvandling till storbokstäver 
            word[ch] = tolower (word[ch]);         // omvandling till småbokstäver

            if(word[ch] < 'a' || word[ch] > 'z')  // den kontrollera på Ascii värdet för siffror, bokstäver och tecken.
            {                                 
                word.erase(ch, 1);   //den tar bort om Ascii värdet inte ligger mellan a och z
                --ch;
            }
            
        } 
        //size() För att få längden på en string
        if(word.size()==0) //returns the number of elements in the container.
        {
            word.erase();

        }
        else
        {
            freq[word]++; // räkna detta. det är inte i ignorera set
        }
        
    }
    
    infile.close();

   

   // Jag skapar en iterator för min map som heter freq
    map<string , int>::const_iterator iter; 
    multimap<int, string>ord; // jag skapar en multimap som heter ord

    
    for(iter = freq.begin(); iter != freq.end(); ++iter) // iterator ska kolla på map som heter freq
    {
        ord.insert(std::pair<int, string>(iter->second, iter->first)); // ska sätta in alla ord den hittar in i pair,value first och key next
                        
    }



    // i multimap sorteras de också. den räknar ord som är lika och lägger de i mapp value platsen
    int verb=50;    
    multimap<int, string>::reverse_iterator ite; 

    
    for(ite = ord.rbegin(); ite != ord.rend() && verb > 0; ite++) 
    {
        cout << ite->second<<" : "<<ite->first<<endl;
        verb--; // minska iteratorn för att beteckna nästa element
    }
    
    return 0;
 
}

