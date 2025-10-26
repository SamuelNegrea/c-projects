#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <math.h>


struct Complesso{
	float Reale;
	float Immaginaria;
};

struct Complesso sommacomplessi(struct Complesso Dato1, struct Complesso Dato2);
struct Complesso sottrazionecomplessi(struct Complesso Dato1, struct Complesso Dato2);
struct Complesso moltiplicazionecomplessi(struct Complesso Dato1, struct Complesso Dato2);
struct Complesso divisionecomplessi(struct Complesso Dato1, struct Complesso Dato2);

/*struct Persona{
		char InizNome;
		char InizCognome;
		int Eta;
		float NumeroScarpe;
		float Peso;
};*/

		
void main (void){
	int Pippo,Minni;
	struct Complesso X,Y,Z;


	printf("inserisci i due numeri complessi per effetuare la somma ");

	printf("inserisci la parte reale del primo numero ");
	scanf_s("%d" , X.Reale);
	printf("inserisci la parte reale del secondo numero");
	scanf_s("%d" , Y.Reale);

	Z.Reale=X.Reale+Y.Reale;

	printf("inserisci la parte immaginaria del primo numero ");
	scanf_s("%d" , X.Immaginaria);
	printf("inserisci la parte immaginaria del secondo numero");
	scanf_s("%d" , Y.Immaginaria);

	Z.Immaginaria=X.Immaginaria+Y.Immaginaria;

	printf("inserisci i due numeri complessi per effetuare la sottrazione");

	printf("inserisci la parte reale del primo numero ");
	scanf_s("%d" , X.Reale);
	printf("inserisci la parte reale del secondo numero");
	scanf_s("%d" , Y.Reale);

	Z.Reale=X.Reale+Y.Reale;

	printf("inserisci la parte immaginaria del primo numero ");
	scanf_s("%d" , X.Immaginaria);
	printf("inserisci la parte immaginaria del secondo numero");
	scanf_s("%d" , Y.Immaginaria);

	Z.Immaginaria=X.Immaginaria+Y.Immaginaria;
	
	printf("inserisci i due numeri complessi per effetuare la moltiplicazione");

	printf("inserisci la parte reale del primo numero ");
	scanf_s("%d" , X.Reale);
	printf("inserisci la parte reale del secondo numero");
	scanf_s("%d" , Y.Reale);

	Z.Reale=X.Reale+Y.Reale;

	printf("inserisci la parte immaginaria del primo numero ");
	scanf_s("%d" , X.Immaginaria);
	printf("inserisci la parte immaginaria del secondo numero");
	scanf_s("%d" , Y.Immaginaria);

	Z.Immaginaria=X.Immaginaria+Y.Immaginaria;
	
	printf("inserisci i due numeri complessi per effetuare la divisione");

	printf("inserisci la parte reale del primo numero ");
	scanf_s("%d" , X.Reale);
	printf("inserisci la parte reale del secondo numero");
	scanf_s("%d" , Y.Reale);

	Z.Reale=X.Reale+Y.Reale;

	printf("inserisci la parte immaginaria del primo numero ");
	scanf_s("%d" , X.Immaginaria);
	printf("inserisci la parte immaginaria del secondo numero");
	scanf_s("%d" , Y.Immaginaria);

	Z.Immaginaria=X.Immaginaria+Y.Immaginaria;
	

	//Z = Z.Reale+Z.Immaginaria

	printf("Risultato = %f ; %f" , Z.Reale, Z.Immaginaria);

	//iniziali di nome e cognome
	//peso
	//età
	//numero di scarpe

		Z=sommacomplessi(X,Y);
		Z=sottrazionecomplessi(X,Y);
		Z=moltiplicazionecomplessi(X,Y);
		Z=divisionecomplessi(X,Y);

		getchar();
		getchar();
}

struct Complesso sommacomplessi(struct Complesso Dato1, struct Complesso Dato2){
			struct Complesso Temp;
			Temp.Reale=Dato1.Reale+Dato2.Reale;
			Temp.Immaginaria=Dato1.Immaginaria+Dato2.Immaginaria;
			return Temp;
		}

struct Complesso sottrazionecomplessi(struct Complesso Dato1, struct Complesso Dato2){
			struct Complesso Temp;
			Temp.Reale=Dato1.Reale-Dato2.Reale;
			Temp.Immaginaria=Dato1.Immaginaria+Dato2.Immaginaria;
			return Temp;
		}

struct Complesso moltiplicazionecomplessi(struct Complesso Dato1, struct Complesso Dato2){
			struct Complesso Temp;
			Temp.Reale=Dato1.Reale*Dato2.Reale;
			Temp.Immaginaria=Dato1.Immaginaria+Dato2.Immaginaria;
			return Temp;
		}

struct Complesso divisionecomplessi(struct Complesso Dato1, struct Complesso Dato2){
			struct Complesso Temp;
			Temp.Reale=(Dato1.Reale*Dato2.Reale)+(Dato1.Immaginaria*Dato2.Immaginaria)/(Dato2.Reale*Dato2.Reale+Dato2.Immaginaria*Dato2.Immaginaria);
			Temp.Immaginaria=((Dato2.Reale*Dato1.Immaginaria)-(Dato2.Immaginaria))/(Dato2.Reale*Dato2.Reale+Dato2.Immaginaria*Dato2.Immaginaria);
			return Temp;
		}

		
