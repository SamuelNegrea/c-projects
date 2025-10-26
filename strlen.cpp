#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <iostream>
#include <Windows.h>
#include <time.h>

//void funzstrlen(char stringa,char stringa2);

void main (){

	char stringa[100];
	char stringa2[100];

	printf("inserisci la prima stringa ");
	gets_s(stringa);
	strlen(stringa);
	printf("\ninserisci la seconda stringa ");
	gets_s(stringa2);
	strlen(stringa);
	//funzstrlen(stringa[100],stringa2[100]);

	printf("\nla prima stringa e' lunga %d" , strlen(stringa));
	printf("\nla seconda stringa e' lunga %d" , strlen(stringa2));

	getchar();
	getchar();
}

void funzstrlen(char stringa,char stringa2){

	int *punt;

	while(stringa != '\0'){
		stringa++;
	}

	while (stringa2 != '\0'){
		stringa2++;
	}

	if(stringa>stringa2)

}


