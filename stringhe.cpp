//Bader Aouachi 4^AEC
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <string.h>

#define DIMSTRINGHE 100
void main(void){
	char str[DIMSTRINGHE];
	char str1[DIMSTRINGHE];
	int i;//contatore generale
	//variabili programma1(analisi caratteri stringhe)
	int C=0;//numero di cifre presenti nella stringa
	int M=0;//numero delle maiuscole
	int m=0;//numero delle maiuscole
	int s=0;//numero dei simboli
	int p=0;//numero delle parentesi
	int sp=0;//numero degli spazi1
	int lung;

	gets_s(str);

	lung = strlen(str);

	//puts(str);

	for(i=0;i<=lung;i++){
		if((str[i]>='a')&&(str[i]<='z')){//TROVA LE MINUSCOLE
			m++;
			}
		if((str[i]>='A')&&(str[i]<='Z')){//TROVA LE MAIUSCOLE
			M++;
			}
		if((str[i]>='0')&&(str[i]<='9')){//TROVA LE CIFRE
			C++;
			}
		if((str[i]=='(')||(str[i]==')')||(str[i]=='[')||(str[i]==']')||(str[i]=='{')||(str[i]=='}')){//TROVA I CARATTERI STRANI
			p++;
			}
		if(str[i]==' '){//trova gli spazi
			sp++;
			}
	}
	printf("\nminuscole==>%3d",m);
	printf("\nMAIUSCOLO==>%3d",M);
	printf("\nCIFRE==>%3d",C);
	printf("\nPARENTESI==>%3d",p);
	printf("\nSIMBOLI==>%3d",lung-(m+M+C+p+sp));

//*********************************************************************************************************************************
                                //CONTA PAROLE

	//variabili programma2
	int a=0;//variabile per inizio parola
	int word=0;
	int j;
	gets_s(str1);
	lung = strlen(str1);
	for(j=0;j<=lung;j++){
		if(((str1[j]!=' ')&&(str1[j]!='\0'))&&(a=0)){
			a=1;
			word=word+1;
		}
		if(((str1[j]==' ')||(str1[j]=='\0'))&&(a=1)){
			a=0;
			
		}
	}
		
	printf("\n\n\n\nci sono %d parole",word);


getchar();
getchar();

}