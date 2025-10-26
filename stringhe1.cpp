#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <iostream>
#include <Windows.h>
#include <time.h>

#define DIMSTRINGHE 100

void main (void){

	char Stringhetta1[DIMSTRINGHE];
	char str2[DIMSTRINGHE];
	int Lunghezza;
	int i;
	int j=0;

	/*str2[0] = 'c';
	str2[1] = 'i';
	str2[2] = 'a';
	str2[3] = 'o';
	str2[4] = '\0';

	printf("\nla mia stringa contiene <%s>",str2);

	Lunghezza = strlen(str2);
	printf("\nla mia stringa e lunga: %d caratteri", Lunghezza);

	gets_s(Stringhetta1);
	puts(Stringhetta1);

	printf("\nla mia stringa contiene [%s]",Stringhetta1);
	printf("\nla mia stringa e lunga %d",strlen(Stringhetta1));
	Stringhetta1[5]='\n';
	puts(Stringhetta1);
	printf("\nstampo un pezzo di stringa [%s]",&Stringhetta1[6]);
	puts(Stringhetta1);*/

	//ricerco dentro una stringa il carattere 'i'

	gets_s(Stringhetta1);
	Lunghezza = strlen(Stringhetta1);

	for (i=0;i<Lunghezza;i++){
		if(Stringhetta1[i]=='i'){
			printf("\nTROVATO");
			j=j++;
		}
	}

	printf("\nla stringa contiene %d i" ,j);

	j=0;

	for (i=0;i<Lunghezza;i++){
		
		if('a' < Stringhetta1[i] < 'z')
		j=j++;
	}

	printf("\nla stringa contiene %d caratteri minuscoli",j);

	j=0;

	for (i=0;i<Lunghezza;i++){
		
		if('A' < Stringhetta1[i] < 'Z')
		j=j++;
	}

	printf("\nla stringa contiene %d caratteri maiuscoli",j);

	j=0;

	for (i=0;i<Lunghezza;i++){
		
		if('30' < Stringhetta1[i] < '39')
		j=j++;
	}

	printf("\nla stringa contiene %d caratteri numerici",j);

	getchar();
	getchar();


}

