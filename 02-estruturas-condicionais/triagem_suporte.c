#include <stdio.h>
#include <locale.h>

/**
 * Exercicio: Triagem de Chamados de Suporte (Help Desk)
 * Conceitos: switch-case com inteiros, agrupamento de casos com char e break.
 */

int main() {

    int setor;
    char urgencia;

    printf("==============================================\n");
    printf("     SISTEMA DE TRIAGEM DE SUPORTE (TI)       \n");
    printf("==============================================\n");
    printf("Selecione o setor do problema:\n");
    printf("1 - Infraestrutura e Redes\n");
    printf("2 - Sistemas e Banco de Dados\n");
    printf("3 - Hardware e Perifericos\n");
    printf("Digite o numero do setor: ");
    scanf("%d", &setor);

    printf("\nQual o nivel de urgencia?\n");
    printf("[A] Alta (Sistema parado)\n");
    printf("[M] Media (Lentidao ou falha parcial)\n");
    printf("[B] Baixa (Duvida ou solicitacao)\n");
    printf("Digite a letra correspondente: ");
    scanf(" %c", &urgencia);

    printf("\n----------------------------------------------\n");
    printf("RESUMO DO ENCAMINHAMENTO:\n");

    switch (setor) {
        case 1:
            printf("> Setor destino: Equipe de Redes e Servidores\n");
            break;
        case 2:
            printf("> Setor destino: Equipe de Desenvolvimento e DBA\n");
            break;
        case 3:
            printf("> Setor destino: Suporte Tecnico Presencial\n");
            break;
        default:
            printf("> Setor destino: Triagem Geral (Setor nao identificado)\n");
            break;
    }

    switch (urgencia) {
        case 'A':
        case 'a':
            printf("> SLA de Atendimento: Ate 1 hora (Prioridade Maxima)\n");
            break;
        case 'M':
        case 'm':
            printf("> SLA de Atendimento: Ate 4 horas (Prioridade Normal)\n");
            break;
        case 'B':
        case 'b':
            printf("> SLA de Atendimento: Ate 24 horas (Fila Padrao)\n");
            break;
        default:
            printf("> SLA de Atendimento: Nivel de urgencia invalido!\n");
            break;
    }
    printf("----------------------------------------------\n");

    return 0;
}
