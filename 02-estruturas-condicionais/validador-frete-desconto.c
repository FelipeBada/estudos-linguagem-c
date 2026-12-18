#include<stdio.h>

int main(){

float compra, desconto=0, frete, valor_desconto, valor_final;
int itens, vip;
char cupom;

printf("=========================================\n");
printf("======VALIDADOR DE FRETE E DESCONTO======\n");
printf("=========================================\n");
    printf("Valor total da compra:");
    scanf("%f", &compra);

    printf("Quantidade de itens no carrinho:");
    scanf("%d", &itens);
    
    printf("E um assinante VIP(1-sim/0-nao):");
    scanf("%d", &vip);
    
    printf("Tipo de cupom de desconto(A,B ou N-para nenhum):");
    scanf(" %c", &cupom);
    
  if(compra <=0 || itens <=0)
    printf("Carrinho invalido!");
    
    else{
    
	switch(cupom){
    	case 'A':
        case 'a':
        desconto= compra * 0.15;
       
	    break;
        
		case 'B':
		case 'b':
			if(itens >=3){
		desconto= compra * 0.1;}
		    else {
		    	printf("-----------------------------------------------\n");
		    	printf("O cupom B exige pelo menos 3 itens no carrinho!\n");
			}
		
		break;
					
		case 'N':
		case 'n':
		    printf("----------------------\n");
			printf("Sem cupom de desconto.\n");
		
		break;
		
		default:
			printf("---------------\n");
			printf("cupom invalido\n");
		
		break;
		
	}
		
		valor_desconto = compra - desconto;
		
		if (valor_desconto >= 200 || vip == 1){
		    frete = 0.0;
		}
		    else{
			
		    frete = 25.00;
	    }
	    
	    valor_final = valor_desconto + frete;
	    
	    printf("\n============================================\n");
		  printf("Valor da compra:     R$ %.2f\n", compra);
	    printf("Valor do desconto:  -R$ %.2f\n", desconto);
	    printf("total do frete:      R$ %.2f\n", frete);
	    printf("Valor total a pagar: R$ %.2f\n", valor_final);
	    printf("==============================================\n");
	
       
    }
		return 0;
		
}
