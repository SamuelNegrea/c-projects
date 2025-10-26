#include <windows.h> //necessario per poter eseguire la Sleep()
#include <dos.h>
#include <stdio.h>
#include <conio.h>

#include "Include\Dask64simul2012.h" //necessario x gestione ADLINK9112 // è INDISPENSABILE aggiungere anche come // file di risorse: PCI-Dask2012Simul.LIB 

//void SuperCAR_Left_to_Right(short NumCard, int Tempo_ms);
//void SuperCAR_Right_to_Left(short NumCard, int Tempo_ms);

void main(){ 

short card=0;
short card_num=0;
unsigned long stato_port;
int statoconta=0;
//int Cnt,Potenza2=1;

/*printf("inizio esecuzione Programma supercar");
DO_WritePort(card,0,0x00);

while(1) {
for (Cnt=1 ; Cnt<8; Cnt++ ){
printf("%4d",Potenza2);
DO_WritePort(card,1,Potenza2);
Sleep(1000);
Potenza2=Potenza2*2;
// Potenza2=Potenza2/2; per senso inverso!
}
}
getchar();
}
void SuperCAR_Left_to_Right(short NumCard, int Tempo_ms)
{
	int Conta,Potenza2=128; 
	for (Conta=1 ; Conta<=8; Conta++ ){
	printf("t4d",Potenza2);
	DO_WritePort(NumCard,1,Potenza2); 
	Sleep(Tempo_ms); 
	Potenza2=Potenza2/2;
	}


};
void SuperCAR_Right_to_Left(short NumCard, int Tempo_ms)
{
		int Conta,Potenza2=1; 
		for (Conta=1 ; Conta<=8; Conta++ ){
		("t4d",Potenza2); 
		DO_WritePort(NumCard,0,Potenza2);
		Sleep(Tempo_ms); 
		Potenza2=Potenza2*2;
	
	}

}; 

*/

/*short card=0;  //codice scheda rilevata; se <0 significa errore scheda ADLINK9112 
short card_num=0; //n.della scheda da attivare, se una sola scheda 9112 usare:0 
int x; 
unsigned short stato_line; 
unsigned char Stato8Led; //stato degli 8 led in uscita unsigned 
char Car=0;  //codide ascii del carattere letto da tastiera 
printf ("Programma prototipo per gestione I/O simulati in VisualStudio 2012"); // attivazione della scheda I/O (simulata) 

if ((card=Register_Card (PCI_9112, card_num)) <0 ) { 
	printf("Register_Card error=%d\n", card); 
	getchar(); 
	return; } 

printf("\n Inizio esecuzione programma 8 LED (versione 1.2)"); 
printf("\npremi i tasti '1', '2', .. '8' per accendere ogni singolo led"); 
printf("\npremi '0', per spegnere tutti i led"); 
printf("\npremi '9', per accendere tutti i led"); 
printf("\n\npremi 'Q', per uscire dal programma"); 

Stato8Led=0; // per iniziare spengo tutte le uscite 

//DO_WritePort(card,0,Stato8Led);

do {  
	DO_WriteLine(card,0,Stato8Led,1);
	if (_kbhit()) 
		Car=_getch(); 
	if (Car=='1') Stato8Led= 9; // accendo il solo led più a sinistra 
	if (Car=='2') Stato8Led= 8; // accendo il led del BIT-6 
	if (Car=='3') Stato8Led= 7; // accendo il led del BIT-5 
	if (Car=='4') Stato8Led= 6; // accendo il led del BIT-4 
	if (Car=='5') Stato8Led= 5; // accendo il led del BIT-3 
	if (Car=='6') Stato8Led= 4; // accendo il led del BIT-2 
	if (Car=='7') Stato8Led= 3; // accendo il led del BIT-1 
	if (Car=='8') Stato8Led= 2; // accendo il led del BIT-0 
	if (Car=='9') Stato8Led= 1; // accendo tutti i led 
	if (Car=='0') Stato8Led= 0; // spengo tutti i led DO_WritePort(card,0,Stato8Led); 
	Sleep(100); } 
	while (!((Car=='Q') || (Car=='q'))); //resto in while finchè Car non è 'q' oppure'Q' 
	printf ( "\n\n fine esecuzione "); 
	getchar(); 
	Release_Card(card); 
} // fine main() */

if ((card=Register_Card (PCI_9112, card_num)) <0 ) { 
	printf("Register_Card error=%d\n", card); 
	getchar(); 
	return; 
} 

DO_WritePort(card,0,0);

do{
	DI_ReadPort(card,0,&stato_port);
	printf("\nstato_port=%5d");
	Sleep(200);
	DO_WritePort(card,0,1);

	if(stato_port==0x00){
		DO_WritePort(card,0,0x02);
	}
}while(1);

getchar();
getchar();

}
