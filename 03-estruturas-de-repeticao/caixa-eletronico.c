#include<stdio.h>

int main(){
	
	int opcao;
	float saldo = 1000, valorOperacao;
	
	  printf("=============================================\n");
    printf("===       Terminal de Autoatendimento     ===\n");
    printf("=============================================\n");
    
    do{
    	
    	printf("\n1 - Consultar Saldo\n");
    	printf("2 - Depositar\n");
    	printf("3 - Sacar\n");
    	printf("0 - Sair\n");
    	printf("\nEscolha uma Opcao:");
    	scanf("%d", &opcao);
	   
	   switch(opcao){
	   	
	   	case 1:
	   		printf("\nO saldo e de R$ %.2f\n", saldo);
	   		break;
	   		
	   	case 2:
		   printf("\nValor do Deposito: R$");
		   scanf("%f", &valorOperacao);
		   
		    if(valorOperacao > 0){
		      saldo = valorOperacao + saldo;
			  printf("Deposito realizado com sucesso! Saldo atualizado: R$%.2f\n", saldo);
			  }
			  
			  else if(valorOperacao <= 0){
			printf("valor do deposito invalido!\n");}
			
			  break;
			
		case 3:
			printf("\nValor do Saque: R$");
			scanf("%f", &valorOperacao);
			
			 if(valorOperacao > 0 && valorOperacao <= saldo){
			saldo = saldo - valorOperacao;
			printf("Saque realizado com sucesso! Saldo atualizado: R$%.2f\n", saldo);
			}
			
			 else{
				printf("\nSaldo insuficiente ou Valor invalido!");}
				
		 	break;
				
		case 0:
			printf("\nEncerrando atendimento, Obrigado!");
			
			break;
			
		default:
		    printf("\nOpcao invalida! tente novamente.");
			
			break;
		}
	}
	
	while(opcao != 0);		  	

return 0;
}
