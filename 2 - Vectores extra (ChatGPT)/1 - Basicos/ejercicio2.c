#include <stdio.h>

//2. Inicializar un array con los primeros 5 números naturales y sumarlos.

	//variables
int i,s,t[5];
	//inicio
int main()
{
	for(i=0;i<=4;i++)
	{ 
		printf("tabla [%d]",i);
		scanf("%d",&t[i]);
	}	s=0;
	for(i=0;i<=4;i++)
	{
		s=s+t[i];
	}
		printf("%d",s);
		return 0;
}