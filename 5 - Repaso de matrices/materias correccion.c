#include <stdio.h>

//materias 

	//variables globales 
int i,j,cf;
float m,t[3][5],s;
char c;

	//inicio
int main()
{
	for(i=0;i<3;i++)
	{
		c=0;
		cf=0;
		s=0;
		for(j=0;j<4;j++)
		{
				//preguntamos si tiene la materia 
			switch (j)
			{
				case 0:
					printf("PRO :");
					break;
				case 1:
					printf("FOL :");
					break;
				case 2:
					printf("EED :");
					break;
				case 3:
					printf("SSI :");
					break;
			}
				//hacemos que el usuario conteste si tiene la materia o no
			do
			{
				fflush(stdin);
				printf("\nlo cursa (s/n): ");
				scanf("%c",&c);
			}while(c!='s' && c!='n');
			
				//si la respuesta es si, se agrega la nota al array
			if(c=='s')
			{
				printf("\n nota :  ");
				scanf("%f",&t[i][j]);
				c++;
			}
			else
			{
				t[i][j]=-1;
			}
			if(t[i][j]==0)
			{
				cf++;
				c--;
			}
		}
		m=s/c;
		t[i][4]=m;
	}
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("%.2f \t",t[i][j]);
		}
		printf("\n");
	}
}