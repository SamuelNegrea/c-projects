#include <stdio.h>
#include <conio.h>
#include <Windows.h>
#include <time.h>

using namespace System;
void supercar1(int tempo, int cicli, int card);
void supercar2(int tempo, int cicli, int card);

#include "Include\Dask64simul2012.h"
//#include "include\dask64simul2012.h"

void main(void){

short card = 0;
short card_num = 0;
unsigned long stato_port;
int tempo;
int cicli;

int i;

if ((card = Register_Card(PCI_9112, card_num)) < 0){
printf ("register_card errore =%d\n",card);
getchar();
return;
}//fine Registercard

	supercar1(tempo,cicli,card);
	supercar2(tempo,cicli,card);


	printf("inserire il tempo ");
	scanf_s("%d" , &tempo);

	printf("inserire il numero dei cicli ");
	scanf_s("%d",  &cicli);

	printf ("inserire il valore della card ");
	scanf_s("%d" , &card);

	while (card <= 0){
	printf("inserire un valore maggiore di 0 ");
	scanf_s("%d" , &card);
	}


getchar();
getchar();

}


void supercar1(int i,int tempo, int cicli, int card){
for(i=1;i<=256;i=i*2){
DO_WritePort (card,0,i);//accensione di led in uscita
Sleep(tempo);
}

for(i=i;i>0;i=i/2){
DO_WritePort (card,0,i);//accensione di led in uscita
Sleep(tempo);
}
}

void supercar2(int i, int tempo, int cicli, int card){
for(i=1;i<=8;i=i*2){
DO_WritePort (card,0,i);//accensione di led in uscita
Sleep(tempo);
}
for (i=8;i>0;i=i/2){
DO_WritePort (card,0,i);//accensione di led in uscita
Sleep(tempo);
}

for (i=256; i>16; i=i/2){
DO_WritePort (card,0,i);//accensione di led in uscita
Sleep(tempo);
}
for (i=16; i<=256; i=i*2){
	DO_WritePort (card,0,i);//accensione di led in uscita
Sleep(tempo);
}
}