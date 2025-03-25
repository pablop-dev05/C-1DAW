#include <stdio.h>

/*6. Calcular la suma de los cuadrados de los 100 primeros números naturales.*/

//variables 
 int n;
 long double  s;
 
 int main()
 {
 	n = 1;
 	s = 0;
 	while (n<=0)
	{
		s = s+(n*n);
		n++;
	}
	printf("la suma de los cuadrados de los 100 primeros numeros es : %Ld", s);
 }