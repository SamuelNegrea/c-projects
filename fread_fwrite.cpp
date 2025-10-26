#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>
#include <conio.h>
#include <time.h>
#include <string.h>

#pragma warning (disable:4996);

void main (){
	FILE = *PtrFile;
	char NomeFile[100];
	char str[1000];
	printf("digita il nome del file da leggere");
	gets(NomeFile);
	PtrFile=fopen(NomeFile,"r");
	if(PtrFile==Null){
		printf("errore di apertura file");
		getchar();
		return;
	}

	do{
		fread(&str[0],100,1,PtrFile);
		str[100]='\0';
		puts(str);
	}while(strlen(str)>0);

	void main(){
		FILE *PtrLettura;
		FILE *PtrScrittura;
		char stringa[1000];
		int car;
		int ncar;
		clock_t TempoInizio, TempoFine;
		double deltaT;
		printf("digita il nome del file da copiare");
		gets(NomeFileLettura);
		printf("digita il nome del file copia");
		gets(NomeFileScrittura);
		PtrLettura=fopen(NomeFileLettura,"rb");
		if(PtrFile==Null){
		printf("errore di apertura file");
		getchar();
		return;
	}
		ncar=0;
		do{
			car=fgetc(PtrLettura)
				if(!=feof(PtrLettura)){
					fputch(car,PtrScrittura);
					fputch(car,PtrFile);
					printf("n5d",ncar++);
					while(!=feof(PtrLettura);
					fclose(PtrLettura);
					fclose(PtrScrittura);
					TempoFine=clock();
					deltaT=(double)(TempoFine-TempoInizio)/CLK_TCK;
					fseek(PtrLettura,1024,SEEK_CUR); //POSITIVO --VERSO LA FINE    NEGATIVO --VERSO L'INIZIO
					do{
						fread(str,LARGHEZZA_RECORD,1,PtrLettura);
						str[LARGHEZZA_RECORD]='\0';
						if(!feof(PtrLettura));{
							printf("%s",str);
						}while(!feof(PtrLettura));


#define DIMSTRINGHE 0
int stringa(char *punt);

void main(void){

	char str[DIMSTRINGHE];
	printf("inserisci una stringa di cifre \n");
	gets_s(str);
	printf("NUMERO CARATTERI DIVERSI DA Lettere: %d",stringa(str));
	
	getchar();
	getchar();
}

int stringa(char *punt){
	int i;
	int n=0;//contatore di lettere
	int lung;
	char miocar;//variabile per controllo se è lettera o non lettera
	lung = strlen(punt);
	for(i=0;i<lung;i++){
		miocar = *punt;
		if((miocar<'a')||(miocar>'z')){//esclude le lettere
		n++;//se non è una lettera lo conta
		}	
		punt++;
	}
	return(n);
}