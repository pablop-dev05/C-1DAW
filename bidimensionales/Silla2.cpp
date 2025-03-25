#include <stdio.h>
#define N 4

		//variables globales
int t[N][N]={1,1,1,1,
			4,4,4,4,
			3,3,3,3,
			2,2,2,2};
int i,j,k,p;
int menor,pmenor;
int menor2,pmenor2;
int sw;
void buscar_punto_silla(void);

main()
{
	buscar_punto_silla();
	printf("\n\n");
	return 0;
}

void buscar_punto_silla(void)
{
	for(i=0; i<N; i++)
	{
		menor=t[i][0];
		pmenor=0;
		for(j=1; j<N; j++)
		{
			if(t[i][j]<menor)
			{
				menor=t[i][j];
				pmenor=j;	
			}		
		}
		sw=0;
		for(k=0 && k!=i; k<N; k++)
		{
			if(t[k][pmenor]>menor)
			{
				sw=1;
			}
		}
		if(sw==0)
		{
			printf("\nPunto de silla: %d\tF: %d\tC: %d", t[i][pmenor],i,pmenor);
		}
		
		// Busca si hay más minímos iguales
		for(j=1; j<N; j++)
		{
			if(t[i][j]==menor && j!=pmenor)
			{
				menor2=t[i][j];
				pmenor2=j;	
				sw=0;
				for(k=0 && k!=i; k<N; k++)
				{
					if(t[k][pmenor2]>menor2)
					{
						sw=1;
					}
				}
				if(sw==0)
				{
					printf("\nPunto de silla: %d\tF: %d\tC: %d", t[i][pmenor2],i,pmenor2);
				}	
			}
		}
	}
}
