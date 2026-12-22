#include <stdio.h>
/*10. Hacer un programa que sume los números pares de una tabla.*/

	//variables globales 
int t[10],s,i;
	//inicio
int main()
{
		//introducir los datos
	for(i=0;i<=9;i++)
	{
		do
		{
			printf("tabla [%d] : ",i);
			scanf("%d",&t[i]);
		}while(t[i]<=0);
	}
		//operar con los datos 
		s=0;
	for(i=0;i<=9;i++)
	{
		if(t[i]%2==0)
		{
			s=s+t[i];
		}
	}
		//printear el resultado por pantalla 
	printf("la suma de los pares de la tabla es : %d",s);
	return 0;
}