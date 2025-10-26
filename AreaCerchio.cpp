#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <iostream>
#include <Windows.h>
#include <math.h>
#include <time.h>

float AreaCerchio (float Raggio);

void main (void){

float pgreco = 3.14;
int raggio;
float area;
int i; //contatore
float Raggio =0;

do{
printf("\ninserisci un numero compreso nel range [1...10]: ");
scanf_s("%d" ,&raggio);
}while ((raggio <1) || (raggio >10));

for(i=0; i<=10; i++){
area = (raggio * raggio) * pgreco;
raggio = raggio +2;
printf("\nriga = %d raggio = %d Area Cerchio = %f " ,i,raggio,area );
}

Sleep(1000);

AreaCerchio(Raggio);

getchar();
getchar();
}

float AreaCerchio (float Raggio){
float pgreco = 3.14;;
float area;
int i;
do{
printf("\ninserisci un numero compreso nel range [1...10]: ");
scanf_s("%f" ,&Raggio);
}while ((Raggio <1) || (Raggio >10));
for(i=0; i<=10; i++){
area = (Raggio * Raggio) * pgreco;
Raggio = Raggio +2;
printf("\nriga = %d raggio = %d Area Cerchio = %f " ,i,Raggio,area );
}
}

//----------------Fine programma (Finish program)------------