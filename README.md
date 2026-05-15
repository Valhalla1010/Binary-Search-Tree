1. Objective

The goal of this assignment is to create an ER diagram based on a business/textual description and ensure that it fulfills the requirements of the business. Your ER diagram will serve as the foundation for a functional database in a later design step. Therefore, all assumptions you make must be clearly justified.

Your assumptions must not remove or contradict any part of the original business description; they may only add clarifications where necessary.

2. Preparation

Before starting, make sure you have read chapters 1–4 in the course literature, especially chapters 2 and 3 on ER modeling.

3. Submission Requirements

You must submit an ER diagram in PDF or Word format, including clearly described assumptions if any are made. You must also present your ER diagram before submitting.

4. Assignment: Business Description

The text below describes a film rental company that wants to create a database for its operations.

The company has stores across the country. For each store, the following information is stored: phone number and address, which consists of street, city, house number, and postal code. Each store has a name and a unique number.

Employees in a store have a manager. For employees, the system stores name, salary, and employee number.

Stores offer films to members. A person is a member of only one store. Information stored about films includes duration, title, film number, and the names of the main actors and the director. Sometimes a film has two directors.

The rental price of a film varies depending on the store it is rented from. A film can have multiple copies in a store. All copies share the same film number. The same film number is used across all stores.

Each film is placed on a shelf that has a number. Shelf numbers may be reused in different locations.

The role of a person can vary from one film to another. For example, a director may also act in a film as an actor.

Each film belongs to a main category such as Action, Comedy, Horror, etc.

Employees are interested in knowing whether a film is available for rental. Therefore, the system must track the availability status of a film. When all copies of a film in a store are rented out, its status becomes "Not Available"; otherwise, it is "Available".

If a film is not available, a member can reserve it. For each reservation, the system must store the member number, film number, and the latest date by which the member wants the film. If the film is not available by that date, the reservation is removed.

The information stored about a member includes name, address, and the date the membership started. Each member is assigned a unique membership number across all stores.

Rental information includes the rental date and return date. A special aspect of rentals is that each rented film may have different return dates.