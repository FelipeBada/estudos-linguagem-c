#include <stdio.h>
#include <stdlib.h>

int main()
{
	
   float raio1, area;
   printf("Informe o raio: ");
   scanf("%f" , &raio1);
   const float pi = 3.14;
   
   area = pi * (raio1 * raio1);
   printf("\nA area do circulo e de %0.2f" , area);

}
