#include<stdio.h>

int main(){
	
	int qtdItens = 0;
	float precoProduto = -1, totalCompra = 0, valorPago, troco;
	
	  printf("==================================================\n");
    printf("        Caixa PDV Cooperca Supermercado           \n");
    printf("==================================================\n");
	  printf("Para finalizar as compras digite 0\n");
	  printf("=================================\n");
	
	while(precoProduto != 0){
	
	printf("Preco do Produto: R$");
	scanf("%f", &precoProduto);
	
	if(precoProduto > 0){
	
	totalCompra = totalCompra + precoProduto;
	qtdItens++;}
	
	else if(precoProduto < 0){
	
	printf("Preco invalido! digite um valor positivo.\n");}
	}
	
	if(qtdItens > 0){
	
	printf("\nQuantidade Total de Itens: %d\n", qtdItens);
	printf("Valor Total da Compra: R$ %.2f\n", totalCompra);
	
	printf("Valor Pago em Dinheiro: R$");
	scanf("%f", &valorPago);
	
	if(valorPago < totalCompra){
	printf("Valor insuficiente!");}
	
	else{
	troco = valorPago - totalCompra;
	printf("O troco e de R$ %.2f", troco);}
}

    else{

    printf("Sem compras registradas!");}
		
	return 0;
}
