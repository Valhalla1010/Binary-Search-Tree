// David Marzban
// Laboration 1 - Structar
// 2022-04-04
// DT026G



#include<iostream>
#include<string>
#include<fstream>
#include<vector>
#include<sstream>
#include<Windows.h>
#include<algorithm>
#include<limits>
#include<regex>
#include<locale>

// struct �r ett s�tt att f� en variabel att inneh�lla mer �n ett v�rde.
struct Address
{	
	std::string street;
	int zip;
	std::string city;
};

//struct f�r lagrande av person. 
struct Person
{
	std::string name;
	std::string id;
	Address location {}; 
};





std::string ltrim(const std::string& s) //ta bort whitespace i stringen fr�n v�nster
{
	return std::regex_replace(s, std::regex("^\\s+"), std::string(""));
}

std::string rtrim(const std::string& s) // ta bort whitespace i stringen fr�n h�ger.
{
	return std::regex_replace(s, std::regex("\\s+$"), std::string(""));
}

std::string trim(const std::string& s) // skicka tillbaka.
{
	return ltrim(rtrim(s));
}





std::string toUpper(std::string str); // konverterar en str�ng till uppercase

std::istream& operator>>(std::istream& in, Person& p); // egendefinierad instr�msoperator f�r personer.

std::vector<Person> read_file(const std::string& filename); // l�ser alla personer ur en given fil

// h�mta en lista p� personer som bor i en stad.
std::vector<Person> find_person_from_city(const std::vector<Person>& haystack, std::string city);

// h�mtar antalet personer namn till viss del �verr�nsst�mmer med s�ktermen.
size_t find_in_names(const std::vector<Person>& haystack, std::string name_part);





std::istream& operator>>(std::istream& in, Person& p)
{
	if (in.peek() == -1) // om filen �r sitt slut 
	{
		return in; //avbryt
	}
	std::string zipD, zipR;
	std::getline(in, p.name); // l�sa namn fr�n input stream.
	std::getline(in, p.id);  
	std::getline(in, p.location.street, ','); 

	in.ignore();  // ignorera whitespace
	std::getline(in, zipD, ' '); // ta f�rsta delen av postnummer
	std::getline(in, zipR, ' '); // ta andra delen av postnummer
	p.location.zip = stoi(zipD + zipR); // sl� ihop dem
	

	in.ignore();
	std::string city2;
	std::getline(in, city2);
	p.location.city = trim(city2); //l�gg p� den inl�sta str�ngen till den fullst�ndiga str�ngen
	
	return in;
}



//returnera vektor<Person> som inneh�ller alla personer som �r listade i filen
std::vector<Person> read_file(const std::string& filename)
{
	
	
	std::ifstream file(filename.c_str());//c_str= returnerar en const char *pointer till string
	std::vector<Person> haystack;

	Person p;
	while (file >> p) // plocka in alla personer ategvis ur filen in vector
	{ 
		haystack.push_back(p); // anv�nds f�r att skjuta in element i en vekter.
	}
	
	return haystack;
}



// konverterar en str�ng till uppercase
std::string toUpper(std::string str)
{
	
	std::transform(str.begin(), str.end(), str.begin(), ::toupper);
	while (str.find("�") != std::string::npos)
		str.replace(str.find("�"), 2, "�");
	while (str.find("�") != std::string::npos)
		str.replace(str.find("�"), 2, "�");
	while (str.find("�") != std::string::npos)
		str.replace(str.find("�"), 2, "�");

	return str;
}



// returnera en vektor som inneh�ller alla personer med exakt matchande st�der.
std::vector<Person> find_person_from_city(const std::vector<Person>& haystack, std::string city)
{
	
	std::vector<Person> city_found;
	city = toUpper(city);

	for (const auto& p : haystack)
	{
		std::string tpm = p.location.city;
		
		tpm = toUpper(tpm);


		if (tpm == city)
		{
			city_found.push_back(p); // om nuvarande stad matchar v�r s�kterm, s� ska denna person med
		}
			
	}
	return city_found;

}




size_t find_in_names(const std::vector<Person>& haystack, std::string name_part)
{
	
	name_part = toUpper(name_part);
	return count_if(haystack.begin(), haystack.end(), [&](const Person& p) // r�kna bara de personer som har s�kstr�ngen som en substr�ng inom sig.
		{
			std::string tpm = p.name;
			tpm = toUpper(tpm);
			return tpm.find(name_part) != std::string::npos; // returnerar antalet personer d�r namn_part finns.
		});
}



void meny()
{
	
	std::cout << "1-Sok del av personnamn. " << std::endl;
	std::cout << "2-Sok efter personer i stad. " << std::endl;
	std::cout << "3-Avsluta. "<< std::endl;
}



int main()
{

	
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	std::locale::global(std::locale("C"));


	std::vector<Person> list = read_file("names.txt");
	int choice = 0;
	std::string name_part, input;

	while (choice != 3)
	{
		meny();

		do
		{
			std::cout << " Skriv h�r: ";
			std::getline(std::cin, input);
		} 
		while (input.empty() || !isdigit(input.front())); //isdigit= kontrollera om det godk�nd character �r digit eller inte
		choice = input.front() - '0';


		if (choice == 1)
		{
			
			std::cout << " Skriv ett namn att s�ka efter: ";
			std::getline(std::cin, name_part);
			
			size_t count = find_in_names(list, name_part);
			std::cout << " Hitadde " << count << " personer med likande namn. " << std::endl;		
		}
		else if (choice == 2)
		{
			
			std::cout << " Skriv en stad att s�ka efter: ";
			std::getline(std::cin, name_part);
			std::vector<Person> sub = find_person_from_city(list, name_part);

			if (!sub.empty())
			{
				for (const auto& person : sub)
				{
					std::cout << " Hittade " << person.name << " som bor i " << person.location.city << std::endl;
				}

			}
			else
			{
				std::cout << " Hittade inga personer som bor i " << name_part << std::endl;
			}
			std::cin.get();
		}

	}

		return 0;

}


