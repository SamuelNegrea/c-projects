#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>
#include <conio.h>
#include <time.h>
#include <string.h>

#define DIMSTRINGHE 100

void main(void){
	
	char Stringhetta1	[DIMSTRINGHE];
	char str2			[DIMSTRINGHE];

	int Lunghezza;				//lunghezza della stringa
	int i;						//contatore generico cicli
	int j=0;					//caratteri maiuscoli
	int k=0;					//caratteri minuscoli
	int l=0;					//parentesi tonde
	int m=0;					//parentesi quadre
	int n=0;					//parentesi graffe
	int t=0;					//parentesi totali
	int s=0;					//caratteri strani
	int o=0;					//cifre
	int spazio =0;				//spazi
	int caratteritotali =0;		//caratteri totali inseriti nella stringa = Lunghezza
	int tuttotranneistrani=0;	//tutti i caratteri digitati tranne quelli speciali come !"£$%...
	int contaparole=0;			//conta tutte le parole digitate

	str2[0] = 'c';
	str2[1] = 'i';
	str2[2] = 'a';
	str2[3] = 'o';
	str2[4] = '\0';

	printf("la mia stringa (carattere per carattere) contiene <%s>",str2);
	//printf("$%c$",str2[2]);

	Lunghezza = strlen(str2); //uso la funzione strlen per misurare la lunghezza della mia stringa e poi assegno il valore alla mia varibile "Lunghezza"
	printf("\ned e' lunga; %d caratteri", Lunghezza);


	printf("\n\ninserisci una stringa\n");
	gets_s(Stringhetta1); //funzione per acquisire una stringa
	puts(Stringhetta1);   //funzione per stampare una stringa
	printf("\nla mia stringa contiene [%s]", Stringhetta1);
	
	printf("\nla mia stringa e' lunga %d", strlen(Stringhetta1));
	printf("\ndopo 5 caratteri si trona a a capo\n");
	Stringhetta1[5] = '\n'; //stampo la mia stringa fino al carattere numero 5 e poi vado a capo
	
	puts(Stringhetta1);
	
	printf("stampo un pezzo di stringa[%s]",&Stringhetta1[6]);
	
	puts(Stringhetta1);
	
	//ricerco dentro una stringa il carattere 'x'

	printf("\ninserisci una stringa\n\n");
	gets_s(Stringhetta1);
	Lunghezza = strlen(Stringhetta1);

	for(i=0;i<Lunghezza; i++){
		if(Stringhetta1[i] == 'i'){
			j=j+1;
		}
	}
	printf("\nnella stringa sono presenti %d lettere i",j);


		j=0;
		for(i=0;i<Lunghezza; i++){
			
		if((Stringhetta1[i] >='A'  ) && (Stringhetta1[i] <='Z')){
			j=j++;
		}
		if((Stringhetta1[i] >='a'  ) && (Stringhetta1[i] <='z')){
			k=k++;
		}
		if((Stringhetta1[i] =='('  ) || (Stringhetta1[i] ==')')){
			l=l++;
		}
		if((Stringhetta1[i] =='['  ) || (Stringhetta1[i] ==']')){
			m=m++;
		}
		if((Stringhetta1[i] =='{'  ) || (Stringhetta1[i] =='}')){
			n=n++;
		}
		if((Stringhetta1[i] >='0'  ) && (Stringhetta1[i] <='9')){
			o=o++;
		}
		if(Stringhetta1[i] == ' '){
			spazio=spazio++;
		}

		}

		printf("\nnella stringa sono presenti %d caratteri",strlen(Stringhetta1));
		caratteritotali=strlen(Stringhetta1);
		printf("\nnella stringa sono presenti %d caratteri maiuscoli",j);
		printf("\nnella stringa sono presenti %d caratteri minuscoli",k);
		printf("\nnella stringa sono presenti %d cifre",o);
		printf("\nnella stringa sono presenti %d parentesi tonde",l);
		printf("\nnella stringa sono presenti %d parentesi quadre",m);
		printf("\nnella stringa sono presenti %d parentesi graffe",n);
		printf("\nnella stringa sono presenti %d spazi",spazio);
		t=l+m+n;
		printf("\nnella stringa sono presenti %d parentesi totali",t);
		tuttotranneistrani=j+k+o+t+spazio;
		s=caratteritotali-tuttotranneistrani;
		printf("\nnella stringa sono presenti %d caratteri strani",s);
		Lunghezza = strlen(Stringhetta1);



///////////////////////////////////////////////////////////////////////////////////////////////////



	//Programma Conta Parole


	printf("\ninserisci una stringa\n");
	gets_s(Stringhetta1);

	i=1;
	while(Stringhetta1[i]!='\0'){
		if((Stringhetta1[i]==' ')&&(Stringhetta1[i-1]!=' '))
		contaparole++;
		i++;
	}
	if(Stringhetta1[0]=='\0'){
		contaparole=contaparole-1;
	}


	if(Stringhetta1[i-1]!=' '){
		contaparole++;
	}
	printf("\nle stringa contiene %d parole",contaparole);


	///////////////////////////////////////////////////////////////////////////////////////////////////


	//Programma Converti	 minuscole--->>>MAIUSCOLE ; MAIUSCOLE--->>>minuscole
	
	//converto tutte le lettere minuscole della stringa in maiuscole
	//le lettere MAIUSCOLE le lascio inalternate


	printf("\ninserisci una stringa\n");
	gets_s(Stringhetta1);
	Lunghezza=strlen(Stringhetta1);//calcolo lunghezza stringa


	//maiuscolizzo tutti i caratteri minuscoli

	for(i=0;i<Lunghezza;i++){

		if((Stringhetta1[i] >= 'a') && (Stringhetta1[i] <= 'z')){
			printf("\nposizione =%2d Carattere %c e' minuscola",i,Stringhetta1[i]);
			Stringhetta1[i]=Stringhetta1[i]-32;

		}else if((Stringhetta1[i] >= 'A') && (Stringhetta1[i] <= 'Z')){
			printf("\nposizione =%2d Carattere %c e' MAIUSCOLA",i,Stringhetta1[i]);
		}
	}

	printf("\n\nla stringa maiuscolizzata e': ");
	puts(Stringhetta1);


	//minuscolizzo tutti i caratteri maiuscoli

		for(i=0;i<Lunghezza;i++){
		if((Stringhetta1[i] >= 'A') && (Stringhetta1[i] <= 'Z')){
			
			Stringhetta1[i]=Stringhetta1[i]+32;
		}
	}

	printf("\n\nla stringa minuscolizzata e': ");
	puts(Stringhetta1);


	getchar();
	getchar();
}



