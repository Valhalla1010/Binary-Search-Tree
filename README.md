Lab 3: Template Classes and Container Structures
1. Purpose

The purpose of this lab is to learn how to write simple classes and functions that are parameterized with types (generic classes).

2. Priority Queues

A priority queue is a queue where each element has an associated priority. The element with the highest priority is placed at the front of the queue.

You must define a class that represents a priority queue. The required operations are:

Retrieve and remove the element with the highest priority.
   
    pop(): T

Insert an element (with an arbitrary priority).

    push(T e)

Return the number of elements in the queue.

    size(): int

Check whether the queue is empty.

    empty(): bool


The operations of a priority queue are similar to those of a stack.

You may choose the container structure used to store the queue. A dynamic array or a linked list is recommended.

The container should always be sorted (based on priority, highest priority first in the structure — an invariant).

3. Template Requirement

You must template the class (suggested name: p_queue) with:

value type T (the type of elements stored in the queue)
a comparison function

The comparison function should take two instances of type T and return true if the first argument is less than the second.

For example, for int:

    bool orderprice(int a1, int a2){
        return a1 < a2;
    }

See lecture notes (Lecture 7: predicates, sorting) for more examples.

The p_queue class must use this predicate/comparison function to keep the queue sorted.

4. Task

Create the class described above in a separate header file: p_queue.h.

Define appropriate compiler directives (include guards or #pragma once) so that the header file can be safely included. Ask your supervisor if you are unsure.

Include comments in the header file explaining why the implementation must be placed in the header file.

5. Main Program

In main.cpp, include and use the template class.

You will implement a simple stock market matching system with buy and sell orders for a single stock and three active brokers. Extending the number of stocks is simple but not required for this lab.

Define two queues:

one for sell orders
one for buy orders

A sell order contains:

seller name (you may use the Text class from a previous lab)
asking price

A buy order contains:

buyer name
maximum price the buyer is willing to pay

The queues should be ordered so that the lowest price has the highest priority.

A trade occurs if:

the buyer offers at least the seller’s price

If the buyer’s offer is lower than the sell order price, the buy order becomes invalid and is discarded. Otherwise, the trade is executed and the buyer’s name, seller’s name, and agreed price are printed.

Main Function Requirements

In main.cpp, create 21 buy and sell orders using the brokers:

Erik Pendel
Jarl Wallenburg
Joakim von Anka

Each broker should have 7 buy orders and 7 sell orders.

Prices for buy and sell orders should be randomly generated between 15 and 30 SEK.

When the program runs, it should print the result of all successful trades. The number of executed trades will likely be fewer than 21.

Tips

Start by implementing the queue and debugging it. Test it with integers or another simple type to catch syntax errors early.

If you feel uncertain, you may first implement the queue without templates using int.

Keep the buy/sell classes as simple as possible. The same applies to comparison functions or functors.