#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>
#include <conio.h>
#include <time.h>


#include "Include\Dask64simul2012.h"


void main(void){

short card = 0;
short card_num = 0;
unsigned long stato_port;

int i = 0;
int j = 0;
int k = 0;

if ((card = Register_Card(PCI_9112, card_num)) < 0){
printf ("register_card errore =%d\n",card);
getchar();

}//fine Registercard

do{
	DI_ReadPort(card,0,&stato_port);
	//printf("\nstato_port = %5d" ,stato_port);
	Sleep(500);
		//avvio il motore se premo il pulsante marcia

		//accendo il motore
		if(stato_port == 129){
		DO_WritePort(card,0,1);
		}

		//spengo motore
		if(stato_port == 130){
		DO_WritePort(card,0,0);
		}
		
		if(stato_port == 184){
		i=i+1;
		}

		if(stato_port == 152){
		j=j+1;
		}

		if(stato_port == 136){
		k=k+1;
		}

		if(stato_port == 132){
		DO_WritePort(card,0,0);	
		Sleep(500);
		DO_WritePort(card,0,1);
		}

		printf("\n\nle scatole alte passate sono: %d" ,i);
		printf("\nle scatole medie passate sono: %d" ,j);
		printf("\nle scatole piccole passate sono: %d" ,k);


}while(stato_port!=130);

getchar();
getchar();
}

