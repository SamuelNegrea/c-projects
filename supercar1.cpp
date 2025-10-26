#include <stdio.h>
#include <conio.h>
#include <Windows.h>
#include <time.h>

using namespace System;
void supercar1(int t, int cic, int c);
void supercar2(int t2, int cic2, int c2);

#include "Include\Dask64simul2012.h"

void main(void){

short card = 0;
short card_num = 0;
unsigned long stato_port;
int tempo = 0;
int cicli = 0;

int i;

if ((card = Register_Card(PCI_9112, card_num)) < 0){
printf ("register_card errore =%d\n",card);
getchar();

}//fine Registercard

	printf("inserire il tempo ");
	scanf_s("%d" , &tempo);

	printf("inserire il numero dei cicli ");
	scanf_s("%d",  &cicli);

	supercar1(tempo,cicli,1);
	supercar2(tempo,cicli,1);

getchar();
getchar();

}


void supercar1(int t, int cic, short c){
	int i;
	for(cic=1;cic>0;cic = cic +1){
for(i=1;i<=256;i=i*2){
DO_WritePort (c,0,i);//accensione di led in uscita
Sleep(t);
}

for(i=i;i>0;i=i/2){
DO_WritePort (c,0,i);//accensione di led in uscita
Sleep(t);
}
}
}

void supercar2(int t2, int cic2, short c2){
int i;
for(cic2=1;cic2>0;cic2 = cic2 +1){
for(i=1;i<=8;i=i*2){
DO_WritePort (c2,0,i);//accensione di led in uscita
Sleep(t2);
}
for (i=8;i>0;i=i/2){
DO_WritePort (c2,0,i);//accensione di led in uscita
Sleep(t2);
}

for (i=256; i>16; i=i/2){
DO_WritePort (c2,0,i);//accensione di led in uscita
Sleep(t2);
}
for (i=16; i<=256; i=i*2){
	DO_WritePort (c2,0,i);//accensione di led in uscita
Sleep(t2);
}
}
}