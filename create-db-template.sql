-- Active: 1664292685346@@127.0.0.1@3306

import mysql.connector
mydb = mysql.connector.connect(
  host="localhost",
  user="root",
  password="DAvid90@",
  database="127.0.0.1"
)
mycursor = mydb.cursor()




CREATE DATABASE filmcompany;

#mysql -u root -p;


use filmcompany;

Set sql_safe_updates=0;


create table BUTIK
(
    BUTIKNR         INT(10) NOT NULL,
    BUTIKNAME       VARCHAR(15),
    TELEPHONE       INT(12),
    CITY            VARCHAR(20),
    ZIP             INT(5),
    STREET          VARCHAR(29),
    HUSNM           INT(3)    
);





CREATE TABLE EMP
(
    EMPNR          INT(5) NOT NULL,
    FNAME          VARCHAR(15),
    LMANE          VARCHAR(15),
    SAL            FLOAT(6),
    MNGEMPNR       INT(4),
    EBUTIKNR       INT(10) NOT NULL     

);




CREATE TABLE FILM
(
    FILMNR      INT(2) NOT NULL,
    TITLE       VARCHAR(30),
    KATEGORI    VARCHAR(30),
    FLANG       FLOAT(5)
);





CREATE TABLE HARA
(
    HFILMNR     INT(2) NOT NULL,
    SHELFNR     INT(2),
    PRICE       FLOAT(5),
    ANTALFILM   INTEGER(2),
    HBUTIKNR    INTEGER(10) NOT NULL
);






CREATE TABLE ACTORS
(
    AFILMNR    INT(2) NOT NULL,
    ANAME      VARCHAR(80)
);






CREATE TABLE DIRECTOR
(
    DFILMNR    INT(2) NOT NULL,
    DNAME      VARCHAR(30)
);





CREATE TABLE MEDLEMMAR
(
    MEDLEMNR        INT(4) NOT NULL,
    FNAME           VARCHAR(20),
    LNAME           VARCHAR(20),
    RBUTIKNR       INT(10) NOT NULL,
    R_START_DATE    DATE
     ADDRES          VARCHAR(20),
);







CREATE TABLE RENT
(
    TFILMNR    INT(2) NOT NULL,
    RENT_DATE   DATE,
    RETURN_DATE DATE,
    TMEDLEMNR  INT(4) NOT NULL
);







CREATE TABLE RESERVE
(
    VFILMNR        INT(2) NOT NULL,
    RESERV_DATE     DATE,
    CANCEL_RESERV   DATE,
    VMEDLEMNR      INT(4) NOT NULL
);


SELECT *FROM BUTIK;

SELECT *FROM FILM;
SELECT*FROM MEDLEMMAR;
SELECT*FROM ACTORS;
SELECT*FROM HARA;
SELECT*FROM RENT;
SELECT*FROM RESERVE;
SELECT *FROM EMP;
SELECT *FROM DIRECTOR;