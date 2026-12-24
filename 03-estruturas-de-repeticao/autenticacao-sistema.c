#include <stdio.h>
#include <locale.h>

/**
 * Exemplo: Validacao de Senha com Limite de Tentativas
 * Conceitos: Repeticao condicional, operador logico (&&) e controle de tentativas.
 */

int main() {

    int senhaCorreta = 2026;
    int senhaDigitada = 0;
    int tentativas = 0;
    int maxTentativas = 3;

    printf("==================================================\n");
    printf("        TERMINAL DE ACESSO CORPORATIVO            \n");
    printf("==================================================\n");

    while (senhaDigitada != senhaCorreta && tentativas < maxTentativas) {
        printf("\nDigite a senha numerica (Tentativa %d de %d): ", tentativas + 1, maxTentativas);
        scanf("%d", &senhaDigitada);
        tentativas++;

        if (senhaDigitada != senhaCorreta && tentativas < maxTentativas) {
            printf("[Aviso] Senha incorreta! Tente novamente.\n");
        }
    }

    printf("\n--------------------------------------------------\n");
    if (senhaDigitada == senhaCorreta) {
        printf("> [ACESSO LIBERADO] Bem-vindo ao sistema!\n");
    } else {
        printf("> [CONTA BLOQUEADA] Numero maximo de tentativas excedido.\n");
    }
    printf("--------------------------------------------------\n");

    return 0;
}
