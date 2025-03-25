#include <stdio.h>
/*19. Crear un array con 10 números y mostrar el promedio de los números positivos.*/

	//variables
int t[10], i, m, s , c;
	//inicio 
int main()
{
	for(i=0;i<=9;i++)
	{
		printf("introducir un numero : ");
		scanf("%d",&t[i]);
	}
	for(i=0,m=0,s=0,c=0;i<=9;i++)
	{
		if(t[i]>=0)
		{
			c++;
			s=s+t[i];
			m=s/c;
		}
	}
	printf("la media de los numero positivos es : %d",m);
}