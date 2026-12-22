#include <stdio.h>

// punto de silla practica nº 1 

	//variables 
int t[4][4]={{10,9,9,19},{11,8,8,14},{12,5,5,18},{18,3,3,50}};
int i,j,cc,cf,sw,max,min;
	//inicio
int main()
{
	sw=0;
	for(i=0,j=1;i<4;i++,j++)
	{
		cc=0;
		min=t[i][i]; //es importante que empice en ii para que la coordenada sea 00 en el nivel minimo 
		if(t[i][j]<=min)  //desde aquí comienza a comparar con los numeros desde las coordenadas 01
		{
			min=t[i][j];
			cc=j;
		}
		
		cf=0;
		max=t[i][cc]; //desde aqui fija el mayor en la coordenada 0j 
		if(t[j][cc]>=max) // desde aqui compara el mayor con la coordenada 1j
		{
			max=t[j][cc];
			cf=j;
		}
		
		if(min==max)
		{
			system("color 02"); //no influye es solo para identificar un color en el CMD 
			printf("el punto de silla es columna %d fila %d \n",cc,cf);
			sw=1;  //el switch se pone a 1 si encuentra punto de silla, si no no lo indica.
		}
	}
	if(sw!=1)
	{
		system("color 04"); //no influye es solo para identificar un color en el CMD 
		printf("no hay punto de silla");
	}
	
}