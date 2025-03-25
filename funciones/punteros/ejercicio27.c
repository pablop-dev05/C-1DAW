#include <stdio.h>
#include <string.h>
	//prototipo de funciones 
void introducir(char tt[],char tt2[]);
void comparar(char tt[], char tt2[],char tt3[],char fina[]);
#define N 100
#define M 20
int main()
{
	char cadena[N],bus[M],cam[M],final[N];
	introducir(cadena,"Introduce el texto inicial: ");
	introducir(bus,"cadena a buscar : ");
	introducir(cam,"cadena a cambiar : ");
	comparar(cadena,bus,cam,final);
	printf("%s",final);
}
void introducir(char tt[],char tt2[])
{
	printf("%s",tt2);
	scanf("%[^\n]",tt);
	fflush(stdin);
}
void comparar(char tt[], char tt2[],char tt3[],char final[])
{
	char aux[N];
	int i=0,j=0;
	
	while(tt[i]!='\0')
	{	
		j=0;
		while(tt[i]!='\0'&&tt[i]!=' '){
			aux[j]=tt[i];
			aux[j+1]='\0';
			j++;	
			i++;
		}
		if(strcmpi(aux,tt2)==0)
		{
			strcat(final,tt3);
			strcat(final," ");
		}	
		else
		{
			strcat(final,aux);
			strcat(final," ");
		}
		i++;
}
}