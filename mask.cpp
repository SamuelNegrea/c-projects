#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<windows.h>
#include<math.h>
#include<time.h>

using namespace System;
#include"include\Dask64simul2012.h"

void main(void) {
	short card = 0;
	short card_num = 0;
	unsigned long stato_port;
	int Mask = 0x07;
	int luci = 0x04;
	int risultato;

	if ((card = Register_Card(PCI_9112, card_num)) < 0) {
		printf("register_card error=%d\n", card);
		getchar();
		return;
	}//Fine registrazione


	risultato = Mask & luci;

	do{
	if(stato_port == luci){
	DO_WritePort (card,0,luci);
	printf("\nEVVIVA!!");
	}
	Sleep(1000);
	}while(1);

	getchar();
	getchar();
}