#include <stdio.h>

//las medias de las materias 

	//variables globales 
float t[6][6];
int i,j,s,cf,pFaltas;
char c;

	//inicio
int main()
{
	printf("INFORMACION AL USUARIO:\n");
	printf("-para registrar una nota poner s");
	printf("-para no registrar una nota poner n");
	printf("-si el alumno no se presenta a examen poner 0");
	printf("-si la materia esta convalidada saldra -1");
	printf("\n\n");
	printf("pulse enter para continuar.");
	system("pause");
	
	
	printf("\t\"NOTAS MEDIAS DE UNA CLASE\"\n");
	for(i=0;i<6;i++)
	{
		c=0;
		s=0;
		cf=0;
		printf("notas del alumno %d",i);
		for(j=0;j<4;j++)
		{
			switch (j) {
				case 0 :
					printf("TIENE PROGRAMACION? : ");
					break;
				case 1 :
					printf("TIENE FOL?  :");
					break;
				case 2 :
					printf("TIENE SSII?  :");
					break;
				case 3 :
					printf("TIENE EED?  :");
					break;
			}
			do{
				scanf("%c",&c);
			}while(c!='s' && c!='n');
			printf("\n");
			if(c=='s')
			{
				printf("NOTA DE LA MATERIA : ");
				scanf("%.2f",&t[i][j]);
				c++;
				s=s+t[i][j];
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
			t[i][4]=(float)s/c;
			t[i][5]=(cf*100)/4;
		}
	}
	printf("\n\n");
	printf("PRO\tFOL\tEED\tMEDIAS\TP.FALT");
	printf("----\t----\t----\t----\t------\t------\t");
	for(i=0;i<6;i++)
	{
		for(j=0;j<6;j++)
		{
			printf("%d\t"t[i][j]);
		}
		printf("\n")
	}
	
}
