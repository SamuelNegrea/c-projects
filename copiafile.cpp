// Copia di tutto un file qualsiasi in un'altro

#include <stdio.h>
#include <string.h>

#pragma warning (disable: 4996)

void main (){
	FILE *PtrLettura;
	FILE *PtrScrittura;

	char NomeFileLettura[100];
	char NomeFileScrittura[100];
	char MiaStringa[1000];

	int Car; //conterà il singolo byte scritto da file
	int Ncar; // e da scrivere su file di destinazione

	printf("digita il nome del file da copiare ");
	gets(NomeFileLettura);
	printf("digita il nome del file copia ");
	gets(NomeFileScrittura);
	PtrLettura=fopen(NomeFileLettura,"rb");

	if(PtrLettura == NULL){
		printf("ERRORE DI APERTURA FILE DA COPIARE");
		getchar();
		return;
	}


PtrScrittura=fopen(NomeFileLettura,"wb");
if(PtrScrittura == NULL){
	printf("ERRORE DI APERTURA FILE DI DESTINAZIONE");
	getchar();
	return;
}

Ncar=0;
do{
	//Lettura da file
	Car=fgetc(PtrLettura);
	if(!feof(PtrLettura)){
		fputc(Car,PtrScrittura);
	}
	fputc(Car,PtrLettura);
	printf("\n%5d",Ncar++);
}while(!feof(PtrLettura)); //finchè non è finito il file

	fclose(PtrLettura);
	fclose(PtrScrittura);

getchar();
getchar();

}





