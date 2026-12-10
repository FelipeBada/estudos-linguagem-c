#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    int opcao, meses, totalItens, capacidadeCaixa, caixasCompletas, itensSobrando;
    double capitalInicial, taxaJuros, taxaDecimal, montanteFinal, lucroTotal, valorParcela;

    do {
        printf("\n==================================================\n");
        printf("      SISTEMA DE ANALISE FINANCEIRA (ADS)         \n");
        printf("==================================================\n");
        printf("1. Simular Investimento (Juros Compostos)\n");
        printf("2. Calcular Parcelamento Simples\n");
        printf("3. Verificar Resto de Divisao (Operador Modulo)\n");
        printf("0. Sair\n");
        printf("--------------------------------------------------\n");
        printf("Escolha uma operacao: ");
        
        if (scanf("%d", &opcao) != 1) {
            printf("\n[Erro] Entrada invalida. Digite apenas numeros.\n");
            limparBuffer();
            continue;
        }

        switch (opcao) {
            case 1:
                printf("\n--- SIMULADOR DE JUROS COMPOSTOS ---\n");
                printf("Digite o valor inicial do investimento (R$): ");
                scanf("%lf", &capitalInicial);

                printf("Digite a taxa de juros mensal (%%): ");
                scanf("%lf", &taxaJuros);

                printf("Digite o tempo de aplicacao (em meses): ");
                scanf("%d", &meses);

                taxaDecimal = taxaJuros / 100.0;
                montanteFinal = capitalInicial * pow((1.0 + taxaDecimal), meses);
                lucroTotal = montanteFinal - capitalInicial;

                printf("\n> Resultado da Projecao:\n");
                printf("  Capital Investido: R$ %.2f\n", capitalInicial);
                printf("  Lucro Obtido:      R$ %.2f\n", lucroTotal);
                printf("  Montante Final:    R$ %.2f\n", montanteFinal);
                break;

            case 2:
                printf("\n--- CALCULO DE PARCELAMENTO ---\n");
                printf("Digite o valor total do produto/servico (R$): ");
                scanf("%lf", &capitalInicial);

                printf("Digite a quantidade de parcelas: ");
                scanf("%d", &meses);

                if (meses <= 0) {
                    printf("\n[Erro] O numero de parcelas deve ser maior que zero.\n");
                } else {
                    valorParcela = capitalInicial / meses;
                    printf("\n> Cada parcela sera de: R$ %.2f (%dx)\n", valorParcela, meses);
                }
                break;

            case 3:
                printf("\n--- LOGISTICA: CALCULO DE SOBRA DE ESTOQUE ---\n");
                printf("Digite a quantidade total de produtos: ");
                scanf("%d", &totalItens);

                printf("Digite quantos produtos cabem por caixa: ");
                scanf("%d", &capacidadeCaixa);

                if (capacidadeCaixa <= 0) {
                    printf("\n[Erro] A capacidade da caixa deve ser maior que zero.\n");
                } else {
                    caixasCompletas = totalItens / capacidadeCaixa;
                    itensSobrando = totalItens % capacidadeCaixa;

                    printf("\n> Resumo Logistico:\n");
                    printf("  Caixas fechadas: %d\n", caixasCompletas);
                    printf("  Itens avulsos (resto): %d\n", itensSobrando);
                }
                break;

            case 0:
                printf("\nEncerrando o sistema. Obrigado!\n");
                break;

            default:
                printf("\n[Aviso] Opcao invalida. Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}
