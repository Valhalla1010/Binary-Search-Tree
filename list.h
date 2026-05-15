#ifndef LIST_H
#define LIST_H

#include<iostream>
#include<string>


class linked_list {
public:
	linked_list();
	linked_list(const linked_list& src);
	// destruktor
	~linked_list();


	//den h�r kommer att hj�lpa oss att kunna kopiera en lista till en annan.
	linked_list& operator =(const linked_list& rhs); 

	// appends elements from rhs
	linked_list& operator +=(const linked_list& rhs); // // plus operatorn l�gger till v�rden i slutet av en ny lista

	// inserting elements
	void insert(double value, size_t pos);
	//in front
	void push_front(double value);
	//in back
	void push_back(double value);

	// accessing elements
	double front() const;
	double back() const;
	double at(size_t pos) const;  // returnera ett element som finns i position.

	// removing elements
	void remove(size_t pos);
	 

	double pop_front();
	double pop_back();
	
	// information
	size_t size() const;
	bool is_empty() const;




	// output
	void print() const;
	void print_reverse() const;
	
private:
	struct node {
		node(double value); // konstruktor f�r noden
		double value;
		node* prev;
		node* next;

	};
	node* head;
	node* tail;

	node* find(size_t pos) const;
};

#endif