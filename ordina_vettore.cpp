#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <iostream>
#include <Windows.h>
#include <time.h>

#define DIMVETTORE 4

void main (void){

	float MioVettore [100]; //definizione di un vettore di 100 elementi ciascuno di tipo intero
	int i;
	int j;
	float Minimo;
	int Minimo2;
	int alfa;

	srand (98);
	for (i=0; i <= DIMVETTORE; i++){
	MioVettore[i] = rand() % 101; // [0...100]
	}

	//cerco il valore minimo tra tutti gli elementi del vettore

	Minimo = MioVettore[0];
	for (i=0; i <= DIMVETTORE; i++){
	
		printf ("\nVettore[%3d] = %10.3f" , i, MioVettore[i]);
		if (Minimo > MioVettore[i]){
			Minimo = MioVettore[i];
		}	
	}
		printf("\nil valore minimo e %f", Minimo);
		Minimo2 = Minimo;
	//	MioVettore[i] = Minimo2; 
		for (j=0; j <= DIMVETTORE; j++){
		printf ("\nVettoreordinato[%3d] = %10.3f" , j, Minimo2);
		for (i=j+1; i<= DIMVETTORE; i++){
			
			if (Minimo < MioVettore[i]){
			Minimo = MioVettore[i];
			}
			/*if(alfa > MioVettore[Minimo2]){
			printf("ciao");
			}*/
			
			/*if (Minimo < MioVettore[i]){
			Minimo = MioVettore[i];
			}*/
		}
		printf ("\nVettoreordinato[%3d] = %10.3f" , j, MioVettore[i]);
		}


	getchar();
	getchar();
}