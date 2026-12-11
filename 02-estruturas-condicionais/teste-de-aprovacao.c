#include <stdio.h>

int main() {
	
	char nome[30];
	float media;
	
	printf("Entre com o nome do aluno: ");
	fflush(stdin);
	gets(nome);
	
	printf("Entre com a media do aluno: ");
	scanf("%f", &media);
	
	if (media >= 7.0) {
		printf("\n\n O aluno %s esta Aprovado\n", nome);
	}
	else if (media >= 5.00 && media <7.00) {
		printf("\n\n O aluno %s esta em Recuperacao\n", nome);
	}
	else {
		printf("\n\n O aluno %s precisara tentar no proximo ano\n", nome);
	}
	
	return 0;
}
