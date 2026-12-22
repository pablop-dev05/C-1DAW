#include <stdio.h>

/*8. Se tienen 10 temperaturas. Se desea calcular su media y determinar entre todas ellas cuáles son
superiores o iguales a esa media.*/

	//variables globales
int i,s;
float t[10],m;
	//inicio
int main()
{
		//introducimos los datos 
	for(i=0;i<=9;i++)
	{
		printf("introduce una temperatura : ");
		scanf("%f",&t[i]);
	}
		//operamos con los datos introducidos
	s=0;
	 for(i=0;i<=9;i++)
	 {
	 	s=s+t[i];
	 }
	 m=(float)s/10;
	 	//comprobamos los datos 
	
	 for(i=0;i<=9;i++)
	 {
	 	if(t[i]>m)
	 	{
	 		printf("\n la temperatura numero %d (%.2f grados) es superior a la media",i,t[i]);		
		}
		else
		{
			if(t[i]==m)
			{
				printf("la temperatura numero %d (%.2f grados) es igual a la media",i,t[i]);
			}
		}
	 }
}