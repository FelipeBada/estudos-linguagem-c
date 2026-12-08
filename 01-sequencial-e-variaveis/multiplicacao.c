#include <stdio.h>
#include <stdlib.h>

int main(){
	
   float num1, num2, num3, multiplicacao;
   
        printf("Informe o primeiro numero: ");
        scanf("%f" , &num1);
   
        printf("Informe o segundo numero: ");
        scanf("%f" , &num2);
   
        printf("Informe o terceiro numero: ");
        scanf("%f" , &num3);
   
   multiplicacao = num1 * num2 * num3;
   
        printf("O resultado e: %f" , multiplicacao);

}
