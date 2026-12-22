#include <stdio.h>
/*14. Crear un array con 5 elementos y realizar la suma de los elementos en las
posiciones impares.*/

	//variables
int t[10],i,s;
	//inicio
int main()
{
	for(i=0;i<=9;i++)
	{
		printf("introducir un numero en tabla[%d] : ",i);
		scanf("%d",&t[i]);
	}
	for(i=1,s=0;i<=9;i=i+2)
	{
		s=s+t[i];
	}
	printf("la suma de los numeros en posiciones impares es : %d",s);
}