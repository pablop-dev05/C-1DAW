#include <stdio.h>

//hacer la diagonal principal y diagonal segundaria el resto a 0

int t[4][4],i,j;
int main(){
	for(i=0;i<4;i++)
	{
		for(j=0;j<4;j++)
		{
			t[i][j]=0;
			if(t[i][i]==0)
			{
				t[i][i]=1;	
			}
			if(t[i][4-1-i]==0)
			{
				t[i][4-1-i]=1;
			}
		}
	}
	for(i=0;i<4;i++)
	{
		for(j=0;j<4;j++)
		{
			printf("%d\t",t[i][j]);
		}
		printf("\n");
	}
}