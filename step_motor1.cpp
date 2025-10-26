//AOUACHI BADER
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<windows.h>
#include<time.h>
using namespace System;
#define PASSIGIRO 48
struct motorino{
	int temptot;//tempo di funzionamento
	int giri;//per quanti secondi funziona
	char mode;//modalità di azionamento
	char verso;// destra o sinistra
};
void stepper(short c, struct motorino prim );
//#include "include\dask64simul2012.h"
#include "include\dask64hw2012.h"
void main(void){
	short card,card_num;
    unsigned long stato_port;
    card_num=0;
	double Deltat;
	int tin, tfi;
//	int Error;
	struct motorino uno;

	if ((card=Register_Card (PCI_9112, card_num)) <0 ) {
        printf("Register_Card error=%d\n", card);
        getchar();
    }

	//chiedo all'utente il tempo di funzionamento del motore
	printf("delay: ");
	scanf_s("%d", & uno.temptot );                                    

	//chiedo all'utente il numero di giri del motore
	printf("\n numero giri:");
	scanf_s("%d",& uno.giri);

	//chiedo all'utente la modalità di azionamento
	printf("inserisci la modalità: W (wave mode); D (drive mode): ");
	uno.mode = _getche();
	
	//chiedo all'utente il verso del motore 
	printf("\n scegli il verso: d--> destro s<-- sinistra:");
	uno.verso = _getche();

	//esecuzione funzione
	//tin=clock();
	stepper(card, uno);
	//tfi=clock();
	//Deltat=(double)(tfi-tin)/CLK_TCK;
	//printf("%d10.3f",Deltat);
	getchar();
	getchar();
}
void stepper(short c, struct motorino prim ){
	int pot;//variabile per la potenza
	int i;//variabile generale
	int npassi = prim.giri*PASSIGIRO;//numero di passi totale
	int delay = prim.temptot / npassi;//tempo tra un passo e l'altro
	//wave mode:
	if (prim.mode == 'w') {
		//rotazione verso sinistra
		if (prim.verso == 'a') {
			for (i = 0; i < npassi / 4; i++) {//lo fa per n cicli
				for (pot = 0X11; pot <= 0X88; pot = pot * 2) {//incrementa la pot
					DO_WritePort(c, 0, pot);
					Sleep(delay);
				}
			}
		}
		//rotazione verso destra
		if (prim.verso == 'i') {
			for (i = 0; i < npassi / 4; i++) {//lo fa per n cicli
				DO_WritePort(c, 0, 0X11);
				Sleep(delay);
				for (pot = 0X88; pot > 0X11; pot = pot / 2) {//incrementa la pot
					DO_WritePort(c, 0, pot);
					Sleep(delay);
				}
			}
		}
	}

	//drive mode
	if (prim.mode == 'd') {
		//rotazione verso sinistra
		if (prim.verso == 'a') {
			for (i = 0; i < npassi / 4; i++) {//lo fa per n cicli
				for (pot = 0X01; pot < 0X08; pot = pot * 2) {//incrementa la pot
					DO_WritePort(c, 0, pot | pot * 2);
					Sleep(delay);
				}
				DO_WritePort(c, 0, pot | 0X01);
				Sleep(delay);
			}
		}
		//rotazione verso destra
		if (prim.verso == 'i') {
			for (i = 0; i < npassi / 4; i++) {//lo fa per n cicli
				DO_WritePort(c, 0, 0X01|0X08);
				Sleep(delay);
				for (pot = 0X08; pot > 0X01; pot = pot / 2) {//incrementa la pot
					DO_WritePort(c, 0, pot | pot / 2);
					Sleep(delay);
				}
			}
		}
	}

}
 

