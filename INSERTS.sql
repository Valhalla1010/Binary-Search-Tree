-- Active: 1664543834586@@127.0.0.1@3306@filmcompany
INSERT INTO BUTIK 
VALUES      
            (11174577, 'BIGFILM',0806138000,10316,'NEW YORK','Sveavägen',10),
            (11245566, 'NATTFILM',0806378000,11120,'NEW YORK','Drottninggatan',22),   
            (11308799, 'MIMIFILM',0808724680,11165,'NEW YORK','Rissne',34),
            (11478990, 'MOMMAFILM',0606851211,85230,'DALLAS','Storegatan',12),
            (11543217, 'OSKARFILM',0607894723,85233,'DALLAS','Birsta',14),
            (11649385, 'STARSFILM',0317799002,40530,'BOSTON','Grönagatan',21),
            (11739294, 'SARASFILM',0119982145,60210,'LAS VEGAS','kanalgatan',11);


INSERT INTO EMP 
VALUES  (3378,'David','Marzban',20000,3378,11174577),
        (3379,'Anthon','Marzban',30000,3378,11245566),
        (3380,'Maryam','Eriksson',18000,3378,11308799),
        (3381,'Anna','Karin',17000,3378,11478990),
        (3382,'Emma','Johansson',20000,3378,11543217),
        (3383,'Lion','Olsson',19000,3378,11649385),
        (3384,'Mani','Karlsson',18000,3378,11739294);
        
        
        

INSERT into medlemmar
values      (111,'Anna','Karin',11174577,'2017-08-01','NEW YORK'),
            (222,'Emma','karlsson',11174577,'2018-02-01','NEW YORK'),
            (333,'David','Olsson',11174577,'2018-04-25','BOSTON'),
            (444,'Lion','Marzban',11739294,'2018-07-22','LAS VEGAS'),
            (555,'Anthon','Eriksson',11739294,'2018-09-11','LOS ANGLES'),
            (666,'Lars','Johansson',11649385,'2019-01-14','DALLAS'),
            (777,'Isac','Nilsson',11478990,'2020-12-30','DALLAS');
               
INSERT into film
VALUES  (1,'Avatar','Action,Adventure,Fantasy',02.42),
        (2,'Titanic','Drama,Romance',03.14),
        (3,'Scarface','Crime,Drama',02.50),
        (4,'Scent of a Woman','Drama',02.36),
        (5,'The Devils Advocate','Drama,Mystery,Thriller',02.24),
        (6,'Serpico','Biography,Crime,Drama',02.10),
        (7,'Dog Day Afternoon','Biography,Crime,Drama',02.05),
        (8,'Insomnia','Drama,Mystery,Thriller',01.58),
        (9,'Toy Story','Animation,Adventure,Comedy',01.21),
        (11,'Ice age','Animation,Adventure,Comedy',01.21);



INSERT INTO HARA 
VALUES      (1,10,50.78,5,11174577),
            (2,11,50.59,4,11245566),
            (3,12,90.99,10,11245566),
            (4,13,100.0,3,11739294),
            (5,14,57.98,1,11739294),
            (6,15,98.99,7,11649385),
            (7,16,55.98,2,11649385),
            (8,17,68.98,3,11543217),
            (9,18,88.90,2,11543217),
            (11,19,99.98,4,11478990);
            


INSERT INTO RENT
VALUES      (2,'2021-09-01','2021-09-05',111),
            (4,'2021-08-20','2021-08-25',222),
            (1,'2022-01-10','2022-01-15',333),
            (9,'2022-01-10','2022-01-15',333),
            (3,'2022-05-15','2022-05-20',444),
            (8,'2022-05-15','2022-05-20',444),
            (5,'2022-06-10','2022-06-15',777),
            (11,'2022-07-10','2022-07-15',555);


INSERT INTO reserve
VALUES      (1,'2022-01-03','2022-02-03',111),
            (2,'2022-02-10','2022-03-10',666),
            (11,'2022-03-15','2022-04-15',333),
            (7,'2022-04-20','2022-05-20',444),
            (6,'2022-04-20','2022-05-20',444);
            


 INSERT INTO ACTORS
 VALUES     (1,'Sam Worthington','Zoe Saldana'),
            (2,'Leonardo DiCaprio','Kate Winslet'),       
            (3,'Al Pacino' ,'Steven Bauer'),
            (4,'Al Pacino','Chris ODonnel, James Rebhorn'),
            (5,'Keanu Reeves','Al Pacino, Charlize Theron'),
            (6,'Al Pacino','John Randolph, Jack Kehoe'),
            (7,'Al Pacino','John Cazale, Penelope Allen'),
            (8,'Al Pacino','Robin Williams, Hilary Swank'),
            (9,'Tom Hanks','Tim Allem, Don Rickles'),
            (11,'Ray Romano','Denis Leary, Jack Black');



INSERT INTO DIRECTOR
VALUES      (1,'James Cameron'),
            (2,'James Cameron'),
            (3,'Brian De Palma'),
            (4,'Martin Brest'),
            (5,'Taylor Hackford'),
            (6,'Sidney Lumet'),
            (7,'Sidney Lumet'),
            (8,'Christopher Nolen'),
            (9,'John Lasseter'),
            (11,'Chris Wedge,Carlos Saldanha');
