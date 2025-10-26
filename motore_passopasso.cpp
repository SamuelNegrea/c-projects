#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<windows.h>
#include<time.h>
#include "include\dask64simul2012.h"
//#include "include\dask64hw2012.h"
#define PASSIGIRO 48
#define LARGHEZZA_RECORD 19
#define DIMBUFFER 32768
struct motorino {
	int velocita;//tempo di funzionamento
	int passi;
	int errore;
	char nmotore;
	char mode;//modalità di azionamento
	char verso;// destra o sinistra
};

void stepper(short c, struct motorino prim);

void main(void) {
	short card, card_num;
	unsigned long stato_port;
	card_num = 0;
	struct motorino uno;
	FILE *PtrLettura;//puntatore al file da leggere
	char comandi[DIMBUFFER];
	char NomeFile[100]="leggiquesto.txt";
	if ((card = Register_Card(PCI_9112, card_num)) < 0) {
		printf("Register_Card error=%d\n", card);
		getchar();
	}
	DO_WritePort(card, 0, 0);
	/*do {
		//chiedo all'utente il tempo di funzionamento del motore
		printf("\nvelocita (espressa in ms/giro):");
		scanf_s("%d", &uno.velocita);

		//chiedo all'utente il numero di passi da effettuare
		printf("\nnumero passi:");
		scanf_s("%d", &uno.passi);
		//chiedo all'utente quale motore azionare
		do {
			printf("\nscegli il motore da girare ( 1= destra; 2=sinistra; b= entrambi) :");
			uno.nmotore = _getche();
		} while (!((uno.nmotore == '1') || (uno.nmotore == '2') || (uno.nmotore == 'b')|| (uno.nmotore == 'B')));

		//chiedo all'utente la modalità di azionamento
		do {
			printf("\ninserisci la modalità: W (wave mode); D (drive mode): ");
			uno.mode = _getche();
		} while (!((uno.mode == 'w') || (uno.mode == 'W') || (uno.mode == 'd') || (uno.mode == 'D')));
		
		//chiedo all'utente il verso del motore 
		do {
			printf("\n scegli il verso: a--> avanti i<-- indietro:");
			uno.verso = _getche();
		} while (!((uno.verso == 'a') || (uno.verso == 'A') || (uno.verso == 'i') || (uno.verso == 'I')));

		stepper(card, uno);
	} while (true);*/
	PtrLettura = fopen(NomeFile,"rb");//APRO IL FILE IN LETTURA
	//segnalo un errore in caso non ritrovi il file
	if (PtrLettura==NULL){
		printf("\aERRORE APERTURA FILE DA LEGGERE\n");
		getchar();
		return;
	}
	fseek(PtrLettura, LARGHEZZA_RECORD,SEEK_SET); 
	fread(comandi, LARGHEZZA_RECORD, 1,PtrLettura);
	comandi[LARGHEZZA_RECORD-2];
	puts(comandi);
	fclose( PtrLettura );
	getchar();
	getchar();
}
void stepper(short c, struct motorino prim) {
	
	int i = 0;//varabile generale
	static int j = 0X01;//VARIABILE PER MOTORE 1
	static int l = 0X10;//VARIABILE PER MOTORE 2
	int x = j / 2;
	int y = l / 2;
	static int M = 0;//MEMORIZZA IL VERSO DELLL'ULTIMO MOVIMENTO DEL MOTORE 1
	static int N = 0;//MEMORIZZA IL VERSO DELLL'ULTIMO MOVIMENTO DEL MOTORE 2
	float delay = prim.velocita / PASSIGIRO;

	if ((prim.passi <= 0) || (delay < 10)) prim.errore = 1;

	if (prim.errore != 1) {
		//motore destra*************************************************
		if (prim.nmotore == '1') {
			//wave mode:---------------------------------------------------
			if (prim.mode == 'w' || prim.mode == 'W') {
				//rotazione avanti
				if (prim.verso == 'a' || prim.verso == 'A') {
					if (M == 2) {
						j = j * 2;
						if (j > 0X08) j = 0X01;
						j = j * 2;
						if (j > 0X08) j = 0X01;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli		
						if (j > 0X08) j = 0X01;
						DO_WritePort(c, 0, j);
						Sleep(delay);
						j = j * 2;
					}
					M = 1;
				}
				//rotazione indietro
				if (prim.verso == 'i' || prim.verso == 'I') {
					if (M == 1) {
						j = j / 2;
						if (j < 0X01) j = 0X08;
						j = j / 2;
						if (j < 0X01) j = 0X08;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli		
						if (j < 0X01) j = 0X08;
						DO_WritePort(c, 0, j);
						Sleep(delay);
						j = j / 2;
					}
					M = 2;
				}
			}
			//---------------------------------------------------------------
			//DRIVE MODE:----------------------------------------------------
			if (prim.mode == 'd' || prim.mode == 'D') {
				//rotazione avanti
				if (prim.verso == 'a' || prim.verso == 'A') {
					if (M == 2) {
						j = j * 2;
						if (j > 0X08) j = 0X01;
						j = j * 2;
						if (j > 0X08) j = 0X01;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli					
						if (j > 0X08) j = 0X01;
						x = j / 2;
						if (x < 0X01) x = 0X08;
						DO_WritePort(c, 0, j | x);
						Sleep(delay);
						j = j * 2;
					}
					M = 1;
				}
				//rotazione indietro
				if (prim.verso == 'i' || prim.verso == 'I') {
					if (M == 1) {
						j = j / 2;
						if (j < 0X01) j = 0X08;
						j = j / 2;
						if (j < 0X01) j = 0X08;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli					
						if (j < 0X01) j = 0X08;
						x = j / 2;
						if (x < 0X01) x = 0X08;
						DO_WritePort(c, 0, j | x);
						Sleep(delay);
						j = j / 2;
					}
					M = 2;
				}
			}
		}
		//----------------------------------------------------------------------
		//motore 2**************************************************************
		if (prim.nmotore == '2') {
			//wave mode:--------------------------------------------------------
			if (prim.mode == 'w' || prim.mode == 'W') {
				//rotazione avanti
				if (prim.verso == 'a' || prim.verso == 'A') {
					if (N == 2) {
						l = l * 2;
						if (l > 0X80) l = 0X10;
						l = l * 2;
						if (l > 0X80) l = 0X10;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli		
						if (l > 0X80) l = 0X10;
						DO_WritePort(c, 0, l);
						Sleep(delay);
						l = l * 2;
					}
					N = 1;
				}
				//rotazione indietro
				if (prim.verso == 'i' || prim.verso == 'I') {
					if (N == 1) {
						l = l / 2;
						if (l < 0X10) l = 0X80;
						l = l / 2;
						if (l < 0X10) l = 0X80;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli		
						if (l < 0X10) l = 0X80;
						DO_WritePort(c, 0, l);
						Sleep(delay);
						l = l / 2;
					}
					N = 2;
				}
			}
			//--------------------------------------------------------------
			//DRIVE MODE:---------------------------------------------------
			if (prim.mode == 'd' || prim.mode == 'D') {
				//rotazione avanti
				if (prim.verso == 'a' || prim.verso == 'A') {
					if (N == 2) {
						l = l * 2;
						if (l > 0X80) l = 0X10;
						l = l * 2;
						if (l > 0X80) l = 0X10;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli					
						if (l > 0X80) l = 0X10;
						y = l / 2;
						if (y < 0X10) y = 0X80;
						DO_WritePort(c, 0, l | y);
						Sleep(delay);
						l = l * 2;
					}
					N = 1;
				}
				//rotazione indietro
				if (prim.verso == 'i' || prim.verso == 'I') {
					if (N == 1) {
						l = l / 2;
						if (l < 0X10) l = 0X80;
						l = l / 2;
						if (l < 0X10) l = 0X80;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli					
						if (l < 0X10) l = 0X80;
						y = l / 2;
						if (y < 0X10) y = 0X80;
						DO_WritePort(c, 0, l | y);
						Sleep(delay);
						l = l / 2;
					}
					N = 2;
				}
			}
		}
		//-------------------------------------------------------------------
		//Entrambi i motori***************************************************
		if ((prim.nmotore == 'b')||(prim.nmotore == 'B')) {
			//Wave Mode------------------------------------------------------
			if (prim.mode == 'w' || prim.mode == 'W') {
				//rotazione avanti
				if (prim.verso == 'a' || prim.verso == 'A') {
					if (M == 2) {
						j = j * 2;
						if (j > 0X08) j = 0X01;
						j = j * 2;
						if (j > 0X08) j = 0X01;
					}
					if (N == 2) {
						l = l * 2;
						if (l > 0X80) l = 0X10;
						l = l * 2;
						if (l > 0X80) l = 0X10;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli		
						if (j > 0X08) j = 0X01;
						if (l > 0X80)l = 0X10;
						DO_WritePort(c, 0, j | l);
						Sleep(delay);
						j = j * 2;
						l = l * 2;
					}
					M = 1;
					N = 1;
				}
				//rotazione indietro
				if (prim.verso == 'i' || prim.verso == 'I') {
					if (M == 1) {
						j = j / 2;
						if (j < 0X01) j = 0X08;
						j = j / 2;
						if (j < 0X01) j = 0X08;
					}
					if (N == 1) {
						l = l / 2;
						if (l < 0X10) l = 0X80;
						l = l / 2;
						if (l < 0X10) l = 0X80;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli		
						if (j < 0X01) j = 0X08;
						if (l < 0X10) l = 0X80;
						DO_WritePort(c, 0, j | l);
						Sleep(delay);
						j = j / 2;
						l = l / 2;
					}
					M = 2;
					N = 2;
				}
			}
			//-------------------------------------------------------------
			//drive mode***************************************************
			if (prim.mode == 'd' || prim.mode == 'D') {
				//rotazione avanti
				if (prim.verso == 'a' || prim.verso == 'A') {
					if (M == 2) {
						j = j * 2;
						if (j > 0X08) j = 0X01;
						j = j * 2;
						if (j > 0X08) j = 0X01;
					}
					if (N == 2) {
						l = l * 2;
						if (l > 0X80) l = 0X10;
						l = l * 2;
						if (l > 0X80) l = 0X10;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli					
						if (j > 0X08) j = 0X01;
						if (l > 0X80) l = 0X10;
						x = j / 2;
						y = l / 2;
						if (x < 0X01) x = 0X08;
						if (y < 0X10)y = 0X80;
						DO_WritePort(c, 0, j | x | l | y);
						Sleep(delay);
						j = j * 2;
						l = l * 2;
					}
					M = 1;
					N = 1;
				}
				//rotazione indietro
				if (prim.verso == 'i' || prim.verso == 'I') {
					if (M == 1) {
						j = j / 2;
						if (j < 0X01) j = 0X08;
						j = j / 2;
						if (j < 0X01) j = 0X08;
					}
					if (N == 1) {
						l = l / 2;
						if (l < 0X10) l = 0X80;
						l = l / 2;
						if (l < 0X10) l = 0X80;
					}
					for (i = 0; i < prim.passi; i++) {//lo fa per n cicli					
						if (j < 0X01) j = 0X08;
						if (l < 0X10) l = 0X80;
						x = j / 2;
						y = l / 2;
						if (x < 0X01) x = 0X08;
						if (y < 0X10)y = 0X80;
						DO_WritePort(c, 0, j | x | l | y);
						Sleep(delay);
						j = j / 2;
						l = l / 2;
					}
					M = 2;
					N = 2;
				}
			}
		}
	}
	else {
		printf("\n\aerrore; numero passi o velocita inaccettabile");
	}
}