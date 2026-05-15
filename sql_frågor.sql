-- Active: 1664543834586@@127.0.0.1@3306@filmcompany

-- lista ut anstäldda namn som har inte lön 20000 (olikhet)
select fname,sal from emp where sal !=20000;  

--LISTA UT ANSTÄLLDA SOM HAR MINDRE LÖN ÄN "ANTON"(OLIKHET)

SELECT FNAME,SAL FROM EMP WHERE SAL < (SELECT SAL FROM EMP WHERE FNAME='David');

-- lista ut alla information om anställda med ett namn som börja med A(LIKE)

select *from emp where fname like 'A%';

-- lista ut alla information om medlemmar som har rigester_start_date mellan 2017-08-01 och 2018-07-22.(BETWEEN)

select * from medlemmar where R_START_DATE BETWEEN '2017-08-01' AND '2018-07-22';


-- en fårga med GROUP BY där minst en grupp-funktion som min,max,avg.
-- lista ut butiksnamn,filmnummer,minsta och högsta priset och medelprice för varje butikname.
select butikname,hfilmnr,min(price),max(price),avg(price) 
from butik, hara where butik.butiknr=hara.hbutiknr group by butikname;

--lista ut butikname, city på butik tillsamma med fname, sal på anställd som jobba i new york city.
 
 select b.butikname,b.city,e.fname,e.sal from emp e, butik b where e.ebutiknr=b.butiknr and b.city = 'new york';


--(HAVING) LISTA UT SHELFNR,ANTAlFILM,sum price,MEDEL PRICE,MINSTA 
--OCH HÖGSTA PRICE FÖR DE SHELFNR SOM HAR MEDELPRICE STÖRRE ÄN 60.
 select shelfnr,antalfilm,sum(price),avg(price),min(price),max(price) from hara,film
   where hara.hfilmnr=film.filmnr group by SHELFNR having AVG(price)>60;



-- lista ut anstääldnamn from emp ordnad efter fname(ORER BY)

select fname from emp ORDER BY fname;

--lista ut fname,empnr,sal,mngempnr på de anställda som har högre sal än chefantälld
-- sortera restultat efter diffensen mellan sal och chefäns
select empnr,fname,sal,mngempnr from emp where sal>mngempnr order by sal-mngempnr desc;



--lista ut fnamn på anställda tillsammans med på de butiknamn jobbar på

select fname,butikname from butik,emp where emp.ebutiknr=butik.butiknr;


-- UPDATE ett namn på MEDLEMMAR

update medlemmar set fname='Johannes' where medlemnr='1000';

-- DELETE ETT RAD FROM MEDLEMMAR.
delete from medlemmar where fname='Johannes';



SELECT *FROM EMP WHERE SAL>(SELECT AVG(SAL) FROM EMP);




