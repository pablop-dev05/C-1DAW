/*Pr10. Hacer un programa que calcule con horas minutos y segundos, el tiempo que
tardará un móvil en recorrer una cantidad de kilómetros K, a una velocidad media
V, dada en metros/segundos. El tiempo lo ha de dar en horas, minutos y segundos.
Una hora son 3600 segundos, y un minuto son 60 segundos.*/

//variables 
	//variables de entrada 
	
float k;
float v;
	//variables de salida 
int h;
int m; 
int s;
int t;


main()
{
	printf("introduzca la distancia recorrida en kilometros :");
	scanf("%f", &k);
	printf("introduzca la velocidad en metros por segundo :");
	scanf("%f", &v);
	t = k*1000/v;
	h = t/3600;
	t = t%3600;
	m = t/60;
	s = t%60;
	printf("horas : %d", h);
	printf("   minutos : %d", m);
	printf("   segundos : %d", s);

}