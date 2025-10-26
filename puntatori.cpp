#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <iostream>
#include <Windows.h>
#include <time.h>

void Scambia (float *Alfa, float *Beta);
void Maiuscolizza (char *PtrStringa);
void Minuscolizza (char *PtrStringa2);
void Miafunz(int *Alfa, int Beta);
void Miafunz3(int *Beta, int Alfa);
int	 Miastrlen(char *Ptr);

void main(void){

int *MioPuntatore;
/*int alfa; 
int beta;
int gamma; */
char *PtrCar;
char Lettera = '2';
float Ciccio = 123;
float Bello = 456;
int MioVet[100];
int i;
int Miastrlen(char *Ptr);
char Stringa1[100];
char Stringa2[100];
int N;
int z;
int x;


/*alfa=123;
beta=100;
gamma=95;

MioPuntatore = & alfa; // & significa: indirizzo di...
beta=*MioPuntatore; //* significa il dato puntato da... ----- equivale a fre beta=alfa		*/

/*PtrCar = &Lettera;
Lettera = *PtrCar +2; // Lettera diventa 4 carattere ascii 52 (50+2)

printf ("inserisci stringa ");
fflush (stdin);
gets_s(MiaStringa);
PtrCar = &MiaStringa[3]; //prendi indirizzo dell'elemento 3

printf("\nCiccio=%10.2f, Bello %10.3f" , Ciccio, Bello);
Scambia(&Ciccio,&Bello);
printf("\nCiccio=%10.2f, Bello %10.3f" , Ciccio, Bello);

printf("\ndigita la stringa da maiuscolizzare ");
gets_s(MiaStringa);
Maiuscolizza(&MiaStringa[0]);
puts(MiaStringa);


printf("\ndigita la stringa da minuscolizzare ");
gets_s(MiaStringa);
Minuscolizza(&MiaStringa[0]);
puts(MiaStringa);*/


//for(i=0;i<100;i++)MioVet[i]=(i+3)*4;
printf("scegliere il numero di elementi di cui sviluppare il quadrato");
scanf("%d",& z);
Miafunz(&MioVet[0],z);
printf("\n%d",MioVet);
printf("scegliere il numero di elementi di cui sviluppare il cubo");
scanf("%d",& x);
Miafunz3(&MioVet[0],x);
printf("\n%d",MioVet);

printf("\ndigita la stringa 1 ");
gets_s(Stringa1);
printf("\ndigita la stringa 2 ");
gets_s(Stringa2);
N=strcmp(Stringa1,Stringa2);

if(N<0) printf("la stringa 1 e' piu corta della stringa 2");
if(N==0)printf("le due stringhe sono ugualmente lunghe");
if(N>0) printf("la stringa 2 e' piu corta della stringa 1");

getchar();
getchar();
}

void Scambia (float *Alfa, float *Beta){
	float temp;
	temp=*Alfa;
	*Alfa=*Beta;
	*Beta=temp;
	return;
}

void Maiuscolizza (char *PtrStringa){
	char MioCar;
	int Lunghezza;
	int conta;
	Lunghezza=strlen(PtrStringa);
	for(conta=0;conta<Lunghezza;conta++)
		MioCar=*PtrStringa;
	if((MioCar>='a')&&(MioCar<='z')){
		MioCar=MioCar-32;
	}
	*PtrStringa=MioCar;
	PtrStringa=PtrStringa+1;//PtrStringa++
	return;
}

void Minuscolizza (char *PtrStringa2){
	char MioCar;
	int Lunghezza;
	int conta;
	Lunghezza=strlen(PtrStringa2);
	for(conta=0;conta<Lunghezza;conta++)
		MioCar=*PtrStringa2;
	if((MioCar>='A')&&(MioCar<='Z'))
		MioCar=MioCar+32;
	*PtrStringa2=MioCar;
	PtrStringa2=PtrStringa2+1;//PtrStringa++
	return;
}


void Miafunz(int *Alfa, int Beta){
	int c;
	for(c=0;c<Beta;c++){
		*Alfa=(*Alfa)*(*Alfa);
		Alfa++;
	}
}

void Miafunz3(int *Beta, int Alfa){
	int c;
	for(c=0;c<Alfa; c++){
		*Beta=(*Beta)*(*Beta)*(*Beta);
		Beta++;
		}
	}


int	 Miastrlen(char *Ptr){
	char Car;
	int contatore=0;
	Car=*Ptr;
	return contatore;
}   




