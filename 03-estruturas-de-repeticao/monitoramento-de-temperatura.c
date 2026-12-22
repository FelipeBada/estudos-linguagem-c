#include <stdio.h>
#include <locale.h>

/**
 * Exemplo: Monitoramento de Temperatura de Equipamentos
 * Conceitos: Contador, acumulador de soma, media e comparacao dentro do laco.
 */

int main() {

    int totalLeituras = 6;
    float tempAtual, somaTemperaturas = 0, maiorTemperatura = 0, media;

    printf("==================================================\n");
    printf("      MONITORAMENTO DE TEMPERATURA DO TURNO       \n");
    printf("==================================================\n");

    // Estrutura do FOR: (inicio; condicao de parada; incremento)
    for (int i = 1; i <= totalLeituras; i++) {
        printf("Digite a temperatura da hora %d (em C): ", i);
        scanf("%f", &tempAtual);

        // Acumulador: soma o valor atual ao total guardado
        somaTemperaturas = somaTemperaturas + tempAtual;

        // Verifica se e a primeira leitura OU se bateu o recorde anterior
        if (i == 1 || tempAtual > maiorTemperatura) {
            maiorTemperatura = tempAtual;
        }
    }

    media = somaTemperaturas / totalLeituras;

    printf("\n--------------------------------------------------\n");
    printf("RELATORIO DO TURNO:\n");
    printf("> Temperatura Media:  %.1f C\n", media);
    printf("> Pico de Temperatura: %.1f C\n", maiorTemperatura);
    printf("--------------------------------------------------\n");

    return 0;
}
