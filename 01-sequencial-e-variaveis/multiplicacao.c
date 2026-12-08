#include <stdio.h>
#include <stdlib.h>

int main(){
	
   int num1, num2, prod;
   
        printf("Informe o primeiro numero: ");
        scanf("%d" , &num1);
   
        printf("Informe o segundo numero: ");
        scanf("%d" , &num2);
   
   prod = num1 * num2;
   
        printf("O produto entre os numeros %d e %d: %d" , num1, num2, prod);

return 0;

}
