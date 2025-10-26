#include <stdio.h>
#include <conio.h>
#include <Windows.h>
#include <time.h>

using namespace System;
void wavedrive(int step, int cicli, int verso, int NumMotore);
void normaldrive(int step, int cicli, int verso, int NumMotore);
void halfmode(int step, int cicli, int verso, int NumMotore);

#pragma warning (disable:4996);

#include "include\dask64simul2012.h"

void main(void){

short card;
short card_num = 0;
unsigned long stato_port;
int ncicli=0;
int nstep;
int verso;
int variabile;
int nmotore;
char carattere;

int i;


if ((card = Register_Card (PCI_9112, card_num)) < 0){
printf ("register_card errore =%d\n",card);
getchar();

}//fine Registercard

	printf("scegliere la modalità nella quale eseguire i motori");
	printf("\nW/w:WaveMode,H/h:HalfMode,N/n:NormalMode");
	gets(&carattere);

	printf("inserire il numero di step del motore");
	scanf_s("%d",  &nstep);

	printf("inserire il numero di cicli");
	scanf_s("%d",  &ncicli);

	printf("inserire il verso di percorrenza del motore: 1-sinistra 2-destra");
	scanf_s("%d",  &verso);

	printf("scegliere quale motore azionare: primo (1) secondo (2) entrambi (0)");
	scanf_s("%d", &nmotore);


	switch (carattere){
	case 'w': wavedrive(nstep,ncicli,verso,nmotore);
	break;
	case 'n': normaldrive(nstep,ncicli,verso,nmotore);
	break;
	case 'h': halfmode(nstep,ncicli,verso,nmotore);
	break;
	}

getchar();
getchar();

}



void wavedrive(int step, int cicli, int verso, int NumMotore){ //funzione supercar 1
int i;
int cic;
int variabile;
int nmotore=NumMotore;


variabile=1000/step;

if(verso == 1){	

for(cic=0; cic<cicli; cic = cic +1){


	//motori usati separatamente


	if(nmotore==1){
	for(i=0x01;i<=0x08;i=i*2){
	DO_WritePort (0,0,i);//accensione di led in uscita
	Sleep(variabile);
	}
	}
	if(nmotore==2){
	for(i=0x10;i<=0x80;i=i*2){
	DO_WritePort (0,0,i);//accensione di led in uscita
	Sleep(variabile);
	} 
	}


	//motori usati contemporaneamente
	if(nmotore==0){
	for(i=0x11;i<=0x88;i=i*2){
	DO_WritePort (0,0,i);//accensione di led in uscita
	Sleep(variabile);
	}
	}


}
}

if(verso == 2){	

for(cic=0; cic<cicli; cic = cic +1){

	//motori usati separatamente

	if(nmotore==1){
	for(i=0x08;i>0x00;i=i/2){
	DO_WritePort (0,0,i);//accensione di led in uscita
	Sleep(variabile);
	}
	}

	if(nmotore==2){
	for(i=0x80;i>=0x10;i=i/2){
	DO_WritePort (0,0,i);//accensione di led in uscita
	Sleep(variabile);
	}
	}


	//motori usati contemporaneamete
	if(nmotore==0){
	for(i=0x88;i>=0x11;i=i/2){
	DO_WritePort (0,0,i);//accensione di led in uscita
	Sleep(variabile);
	}
	}

}
}

}

void normaldrive(int step, int cicli, int verso, int NumMotore){
int i;
int cic;
int variabile;
int nmotore=NumMotore;


variabile=1000/step;

if(verso == 1){	

for(cic=0; cic<cicli; cic = cic +1){


	//motori usati separatamente


	if(nmotore==1){
	DO_WritePort (0,0,3);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,6);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,12);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,9);//accensione di led in uscita
	Sleep(variabile);
	}
	if(nmotore==2){
	DO_WritePort (0,0,48);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,86);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,192);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,144);//accensione di led in uscita
	Sleep(variabile);
	} 
	

	//motori usati contemporaneamente
	if(nmotore==0){
	DO_WritePort (0,0,51);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,102);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,204);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,153);//accensione di led in uscita
	Sleep(variabile);
	}

}
}

if(verso == 2){	

for(cic=0; cic<cicli; cic = cic +1){

	//motori usati separatamente

	if(nmotore==1){
	DO_WritePort (0,0,9);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,12);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,6);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,3);//accensione di led in uscita
	Sleep(variabile);
	}

	if(nmotore==2){
	DO_WritePort (0,0,144);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,192);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,96);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,48);//accensione di led in uscita
	Sleep(variabile);
	}


	//motori usati contemporaneamete
	if(nmotore==0){
	DO_WritePort (0,0,153);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,204);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,102);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,51);//accensione di led in uscita
	Sleep(variabile);
	}

}
}

}

void halfmode(int step, int cicli, int verso, int NumMotore){
int i;
int cic;
int variabile;
int nmotore=NumMotore;


variabile=1000/step;

if(verso == 1){	

for(cic=0; cic<cicli; cic = cic +1){


	//motori usati separatamente


	if(nmotore==1){
	DO_WritePort (0,0,1);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,3);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,2);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,6);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,4);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,12);//accensione di led in uscita
	Sleep(variabile);
	}
	if(nmotore==2){
	DO_WritePort (0,0,16);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,48);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,32);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,86);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,64);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,192);//accensione di led in uscita
	Sleep(variabile);
	} 
	


	//motori usati contemporaneamente
	if(nmotore==0){
	DO_WritePort (0,0,17);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,51);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,34);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,102);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,68);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,204);//accensione di led in uscita
	Sleep(variabile);
	}



}
}

if(verso == 2){	

for(cic=0; cic<cicli; cic = cic +1){

	//motori usati separatamente

	if(nmotore==1){
	DO_WritePort (0,0,8);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,12);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,4);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,6);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,2);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,3);//accensione di led in uscita
	Sleep(variabile);
	}

	if(nmotore==2){
	DO_WritePort (0,0,128);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,192);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,64);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,96);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,32);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,48);//accensione di led in uscita
	Sleep(variabile);
	}


	//motori usati contemporaneamete
	if(nmotore==0){
	DO_WritePort (0,0,136);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,204);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,68);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,102);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,34);//accensione di led in uscita
	Sleep(variabile);
	DO_WritePort (0,0,51);//accensione di led in uscita
	Sleep(variabile);
	}

}
}
}

/*
////////////////////////////////////////Programma con struct///////////////////////////////////////////////////

#include <stdio.h>
#include <conio.h>
#include <Windows.h>
#include <time.h>

using namespace System;

struct motori{
int ncicli;
int nstep;
char verso;
int variabile;
};

struct motori motorino1(motori);
struct motori motorino2(motori);

#include "include\dask64simul2012.h"

void main(void){

short card;
short card_num = 0;
unsigned long stato_port;
int nstep;
int ncicli;
char verso;

int i;

struct motori motore1,motore2;

if ((card = Register_Card (PCI_9112, card_num)) < 0){
printf ("register_card errore =%d\n",card);
getchar();

}//fine Registercard


printf("digitare il numero di step da far eseguire ai motori ");
scanf_s("%d", &nstep);

printf("digitare il numero di cicli da far eseguire ai motori ");
scanf_s("%d", &ncicli);

printf("scegliere il verso in cui far girare i motori: s=sinistra , d=destra ");
scanf_s("%d", &verso);

motorino1(nstep,ncicli,verso


getchar();
getchar();
}



struct motori motorino1(motori){*/





