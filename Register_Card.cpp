#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <iostream>
#include <Windows.h>
#include <math.h>
#include <time.h>

#include "Include\Dask64simul2012.h"

void main(void){

short card = 0;
short card_num = 0;
unsigned long stato_port;
int tempo;
int cicli;
int Mask = 0x80;
int Num;
int lampeggio = 500;

int i;

if ((card = Register_Card(PCI_9112, card_num)) < 0){
printf ("register_card errore =%d\n",card);
getchar();
return;
}//fine Registercard

DI_ReadPort(card,0,&stato_port);
printf("\nstato_port = %5d", stato_port);

DO_WritePort(card,0,0);
Sleep (3000);

do{

printf ("inserisci un numero intero compreso nel range [0...100] ");
scanf_s("%d",&Num);

DO_WriteLine(card,0,0,1);

if (Num < 0){
	DO_WritePort(card,0,0);
	DO_WriteLine(card,0,0,1);
	for (i=0; i<=3; i++){
	DO_WriteLine(card,0,7,1);
	Sleep(lampeggio);
	DO_WriteLine(card,0,7,0);
	Sleep(lampeggio);
	}
}

if (Num > 100){
	DO_WritePort(card,0,0);
	DO_WriteLine(card,0,0,1);
	for (i=0; i<=5; i++){
	DO_WriteLine(card,0,6,1);
	Sleep(lampeggio);
	DO_WriteLine(card,0,6,0);
	Sleep(lampeggio);
	}
}

if ((Num >= 1) && (Num <= 100)){
	DO_WritePort(card,0,255);
}


}while ((stato_port & Mask) != 0x80);

	/*if ((stato_port & Mask) = 0x80){
		lampeggio = lampeggio / 2;
		}*/

getchar();
getchar();
}