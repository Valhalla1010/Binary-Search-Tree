Objective

The goal of this laboratory assignment is to be able, based on an ER diagram, to perform the following:

Create base relations from an ER diagram using the appropriate rules.
Select and correct key attributes (primary keys and therefore foreign keys).
Use SQL to create a database, insert data, and execute SQL queries against it.
Preparation

Before starting, make sure you have studied chapters 5–8 in the course literature and reviewed the course materials related to these chapters. It is important that you have practiced the SQL examples from lectures.

Submission Requirements

After a completed and approved presentation, you must submit the following:

The ER diagram from Laboratory 1 together with the corresponding relational schema (base relations).
All SQL code used to create and populate the database. Note that SQL code should preferably be placed in separate files with the extension .sql.
All SQL queries you have executed on the database together with their results.
Assignment

For this laboratory assignment, you will use the ER diagram you created in Laboratory 1. Review it and perform the following steps:

Convert the diagram into base relations according to relational database rules. Make sure to clearly mark primary keys (PK) and foreign keys (FK) for all relations.
Use SQL to implement the database in a DBMS, in this case MariaDB or MySQL.
Insert sample (fictional) data into the tables in the database. You may use IMDb as a reference for realistic data.
Create SQL queries that retrieve different types of information from the database. You must first write each query in natural Swedish, and then implement the corresponding SQL query.
Required SQL Queries

Your SQL statements must include the following:

A query using an inequality condition (!=)
A query using LIKE on a text field
A query on a DATE column using BETWEEN ... AND ...
A query with GROUP BY including at least one aggregate function (e.g. MIN, MAX, AVG, COUNT)
A query with GROUP BY and HAVING
A query with ORDER BY
A query or SQL statement using DELETE or UPDATE

If none of the previous queries includes a subquery, you must create a SQL query that uses a subquery. Depending on your tables, an example could be:

List the stores that have the most expensive movies.