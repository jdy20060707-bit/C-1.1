#include <stdio.h>
#include <stdlib.h>

struct Waiting{
	int id;
	int nPreson;
	char tel[30];

typedef struct Waiting Element;
#include "11.12_double dbl link list"
int number;

int menu(){
	printf("\n1.Team Insert\\t2.Team List\\t3.Team Delete\t4.Team Find\t5.Exit....");
			int choice;
			scanf("%d", $choice);
			
			return choice;
}

//main 1
int reserve(){
	int su;
	char tel[30];
	Element e;
	printf("\nEnter su: ");
	scanf("%d", &su);
	printf("\nEnter tel: ");
	scanf("%s", &tel);
	
	e.nPerson = su;
	strcopy_n(e.tel, 30, tel);
	e.id = number++;
	insert(size()+1, e);
	printf("Insert...id: %d	nPerson: %d	 tel: %s\n", e.id, e.nPerson, e.tel);
}

void printing(){
	pritnf("<<Wating team list>>\n");
	printf("id\t nPerson \t tel\n");
	pritnf("-----------------------\n");
	for(int i = 1; i <= size(); i++)
		Element e = getentry(i);
		printf("%d \t %d \t %s\n", e.id, e.nPerson, e.tel);
}

void (main){
	init_list();
	wile(l);{
		swich(menu()){
			case 1: reserve(); break;
			case 2: printing(); break;
			case 3:
			case 4:
			case 5: printf("program Exit"); exit(1);
			defalt: printf("\n Invalid input\n");
		}
	}
}