#include <stdio.h>
#include <stdlib.h>

int main(){
	
	char nome[50];
	float nota1, nota2, nota3, nota4, media;
	
	
	    printf("Informe o nome do aluno:");
	    scanf(" %49[^\n]", nome);
	
	    printf("Entre com a nota do primeiro bimestre:");
	    scanf("%f", &nota1);
	
	    printf("Entre com a nota do segundo bimestre:");
	    scanf("%f", &nota2);
	
	    printf("Entre com a nota do terceiro bimestre:");
	    scanf("%f", &nota3);
	
	    printf("Entre com a nota do quarto bimestre:");
	    scanf("%f", &nota4);
	
	media = (nota1 + nota2 + nota3 + nota4) / 4;
	
	    printf("\nA media do aluno %s e: %.2f\n", nome, media);
	    
	return 0;
	
	}
