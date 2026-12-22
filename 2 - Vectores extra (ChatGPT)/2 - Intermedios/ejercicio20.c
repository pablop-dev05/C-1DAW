#include <stdio.h>

/*20. Crear un array con 6 edades y mostrar la cantidad de edades mayores de 18 años.*/

	//variables 
int t[6],i,c;
	//inicio
int main()
{
	for(i=0;i<=9;i++)
	{
		printf("introduce las edades : ");
		scanf("%d",&t[i]);
	}
	for(i=0,c=0;i<=9;i++)
	{
		if(t[i]>=18)
		{
			c++;
		}
	}
	printf("las edades superiores a 18 años son : %d",c);
}