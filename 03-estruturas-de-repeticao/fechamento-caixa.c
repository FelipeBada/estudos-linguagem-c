#include<stdio.h>

int main() {

int i, qtdVendas, vendasAltas =0 ;
float valorVenda, faturamentoTotal = 0, maiorVenda = 0, ticketMedio;

    printf("==================================================\n");
    printf("==             Fechamento De Caixa              ==\n");
    printf("==================================================\n");

printf("Quantas vendas foram realizadas no dia: ");
scanf("%d", &qtdVendas);

   if(qtdVendas <= 0){
      printf("\nNenhuma venda registrada hoje. Caixa encerrado.\n");
    }
    
   else{

for(i= 1; i <= qtdVendas; i++){
	printf("Valor da Venda %d: R$", i);
	scanf("%f", &valorVenda);
	
	faturamentoTotal= faturamentoTotal + valorVenda;
	
	if(i==1 || valorVenda > maiorVenda){
		maiorVenda= valorVenda;
	}
	
	if(valorVenda >= 500.0){
	    vendasAltas++;
	}
   }
   
    ticketMedio = faturamentoTotal / qtdVendas;
    
  printf("======================\n");
  printf("Relatorio Final:\n");
  printf("======================\n");
  
  printf("Faturamento Total do dia:           R$ %.2f\n", faturamentoTotal);
  printf("Ticket Medio por venda:             R$ %.2f\n", ticketMedio);
  printf("Quant. de vendas acima de R$ 500.0: %d\n", vendasAltas);
  printf("Valor da maior venda:               R$ %.2f\n", maiorVenda);
  
  }   
  
  return 0;

}
