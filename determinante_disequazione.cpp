// disequazioni di secondo grado

#include <stdio.h>
#include <math.h>

void main (void){
//coefficienti della disequazione
  float a; //coefficiente del valore x^2
  float b; //coefficiente del valore x
  float c; //termine noto
  float x1; //primo risultato della disequazione
  float x2; //secondo risultato della disequazione
  float delta; //determinante della disequazione
  float x3;

  printf ("inserire il valore di a;");
  scanf_s("%f" , &a);
  printf ("\ninserire il valore di b;");
  scanf_s("%f" , &b);
  printf ("\ninserire il valore di c;");
  scanf_s("%f" , &c);

  delta=(b*b)-(4*a*c); //calcolo del determinante della disequazione

  if (delta > 0 ) {

	  x1=(-b-sqrt(delta))/(2*a); //calcolo del primo risultato della disequazione
	  printf ("\nx1-%f" , x1);
	  x2=(-b+sqrt(delta))/(2*a); //calcolo del secondo risultato della disequazione
	  printf ("\nx2-%f" , x2);
  }
  { if ( (delta == 0) )
	            x3=(-b)/(2*a);
  printf  ("\nx3-%f" , x3);

  }
  
  { if ( delta < 0 )
	  printf ("e impossibile fare la radice quadrata di un numero negativo");
             
  }

  getchar();
  getchar();
}