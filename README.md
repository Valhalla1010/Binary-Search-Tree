1. Introduction

There are many different data structures to choose from when programming. One such structure that we have previously worked with is the vector. A vector is a container with an array as its underlying data structure. A string is also a more specialized container that holds an array of char.
Like all data structures, arrays have different advantages and disadvantages. Accessing elements in a vector is immediate, but changing its size is expensive. When a vector grows or shrinks, reallocation and copying of all elements to a new vector of the desired size is required.
It is similar to a hermit crab growing out of its shell; the shell cannot grow, so the crab must find a new, larger shell to move into. Just like the hermit crab carefully chooses its new shell to ensure some extra space for future growth, both vector and string use different strategies to reduce the cost of growth.
The rule of thumb is to increase capacity by 50%. For example, if we have a capacity of 10 elements and are about to add an eleventh, the capacity is increased to 15. This is a classic example of a space-time tradeoff in computer science, where we potentially waste memory for unused capacity in exchange for saving time by avoiding frequent reallocation.
Often, we want data structures that can change size without this extra cost. These are called dynamic data structures. A vector is dynamic from the programmer’s perspective, but it still uses a static underlying structure. Dynamic data structures use dynamically allocated memory on the heap and pointers to organize their data.
Examples of such structures include stacks and queues, which often use a linked list as their underlying structure.
In this laboratory assignment, you will implement a linked list.

2. Objectives

After completing this laboratory assignment, you should be able to create and use classes that utilize pointers and dynamic memory allocation, for example in dynamic data structures.
The following learning outcomes are connected to the assignment. You should be able to:
use pointers in practical programming and in connection with dynamic memory allocation
use iterators in the standard library
explain the difference between deep and shallow copy and implement necessary operator overloading in this context
specify and implement a classical abstract data structure as a class and use it
use constant types for members, object references, and pointers
In modern C++, STL containers are so optimized that it is unlikely we can do better ourselves. The STL includes std::list, a doubly linked list that solves this task very well.
The purpose of this laboratory assignment is therefore to implement a linked list in order to study data structures, not because we need a new variant of it.


3. Compiling with C++

    g++ -o main main.cpp list.cpp

4. Run 

    ./main

    