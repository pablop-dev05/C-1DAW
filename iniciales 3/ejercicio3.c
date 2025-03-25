#include <stdio.h>

/*3. Calcular y visualizar la suma y el producto de los números pares comprendidos
entre 20 y 400 ambos inclusive.*/

//variables

int n, s, m, r;

int main()
{
	n =20;
	s = 0;
	m = 1;
	while (n<=400)
	{
		r=n%2;
		if(r==0)
		{
			s = s+n;
			m = m*n;
		}
		n = n+1;
	}
	printf("\n la suma de pares es : %d", s);
	printf("\n la multiplicacion es : %d", m);
	return 0;
}