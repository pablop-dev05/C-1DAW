#include <stdio.h>
 /*9. Elaborar un programa que calcule la suma de los números impares comprendidos
entre el 0 y el 100.*/

//variables 

int n;
int s;

main()
{
	n = 1;
	s = 0;
	while(n<=100)
	{
		s = s+n;
		n = n+2;
	}
	printf("la suma de los numero impares es : %d", s);
}