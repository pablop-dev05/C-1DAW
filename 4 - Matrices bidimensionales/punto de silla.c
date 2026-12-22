#include <stdio.h>
int i,j,max,min,cf,cc,sw;
int t[4][4]={
				{10,9, 9,12},
				{2, 5, 5,15},
				{3, 5, 4, 7},
				{15,8, 3,15}
			};

int main(){
	sw=0;
	for (i=0;i<4;i++)
	{
		
		min=t[i][0];   // partimos del minimo de la fila  0 0 
		cc=0; //se inicializa 
		for(j=1;j<4;j++)
		{
			if(t[i][j]<=min)
			{
				min=t[i][j];
				cc=j;
			}
		}
		
		max=t[0][cc];
		cf=0;
		for(j=1;j<=4;j++)
		{
			if(t[j][cc]>max)
			{
				max=t[j][cc];
				cf++;
			}		
		}
		if(min==max)
		{
			printf("el punto de silla es : columna %d fila %d",cc,cf);
			sw=1;
		
		}	
	}
	if(sw==0)
	{
		printf("no hay punto de silla ");
	}
	return 0;
}

