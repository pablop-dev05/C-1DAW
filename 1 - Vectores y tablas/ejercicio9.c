#include <stdio.h>

/*9. Hacer un programa para entrar diez números en una tabla y que después los sume. No sumarlos a
medida que se van entrando. Hacer dos bucles, un para entrar los elementos, y otro para sumarlos.*/

	//variables globales 
int t[10],i,s;
	//inicio
int main()
{
		//introducir datos 
	for(i=0;i<=9;i++)
	{
		do
		{
			printf("tabla [%d] : ",t[i]);
			scanf("%d",&t[i]);
		}while(t[i]<=0);
	}
		//operar con los datos 
		s=0;
	for(i=0;i<=9;i++)
	{
		s=s+t[i];
	}
		//printeo de los resultados 
	printf("la suma de los  numeros agregados al array es : %d",s);
	return 0;
}