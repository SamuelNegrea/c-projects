// esempio di dichiarazione puntatore
// puntatore a variabile di tipo intero

#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>
#include <conio.h>
#include <time.h>
#include <string.h>

void Scambia (float *Alfa, float *Beta);


void main(void){

int *MioPuntatore;
int alfa;
int beta;
int gamma;
char *PtrCar;
char Lettera = '2';
char MiaStringa[100];
float Ciccio = 123;
float Bello = 456;

alfa=123;
beta=100;
gamma=95;

MioPuntatore = & alfa; // & significa: indirizzo di...
beta=*MioPuntatore; //* significa il dato puntato da... ----- equivale a fre beta=alfa

PtrCar = &Lettera;
Lettera = *PtrCar +2; // Lettera diventa 4 carattere ascii 52 (50+2)

printf ("inserisci stringa ");
gets(MiaStringa);
PtrCar = &MiaStringa[3]; //prendi indirizzo dell'elemento 3

printf("\nCiccio=%10.2f, Bello %10.3f" , Ciccio, Bello);
Scambia(&Ciccio,&Bello);
printf("\nCiccio=%10.2f, Bello %10.3f" , Ciccio, Bello);

getchar();
getchar();
}

void Scambia (float *Alfa, float *Beta){
	float temp;
	temp=*alfa;
	*alfa=*beta;
	*beta=temp;
	return
}