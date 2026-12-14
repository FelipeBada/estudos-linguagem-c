#include <stdio.h>
#include <locale.h>

/**
 * Exercicio: Controle de Acesso a Sala de Servidores
 * Conceitos: Operadores logicos E (&&), OU (||) e NAO (!), combinados com if/else.
 */

int main() {

    int nivelCargo, crachaAtivo, autorizacaoEmergencia, horarioComercial;

    printf("==================================================\n");
    printf("   CONTROLE DE ACESSO - DATA CENTER (SEGURANCA)   \n");
    printf("==================================================\n");
    printf("Informe o nivel do cargo:\n");
    printf("1 - Estagiario / Visitante\n");
    printf("2 - Analista de Sistemas\n");
    printf("3 - Administrador de Redes / Gerente\n");
    printf("Cargo: ");
    scanf("%d", &nivelCargo);

    printf("\nO cracha esta ativo no sistema? (1 = Sim / 0 = Nao): ");
    scanf("%d", &crachaAtivo);

    printf("Esta dentro do horario comercial (08h as 18h)? (1 = Sim / 0 = Nao): ");
    scanf("%d", &horarioComercial);

    printf("Possui token de autorizacao de emergencia? (1 = Sim / 0 = Nao): ");
    scanf("%d", &autorizacaoEmergencia);

    printf("\n--------------------------------------------------\n");
    printf("STATUS DA CATRACA:\n");

    // 1. Uso do operador NAO (!): bloqueia imediatamente se o cracha estiver inativo
    if (!crachaAtivo) {
        printf("> [ACESSO NEGADO] Cracha bloqueado ou inativo. Procure a recepcao.\n");
    } 
    // 2. Uso combinado de E (&&) e OU (||) com parenteses de precedencia:
    // Regra: Precisa ser cargo 3 OU ter token de emergencia, E (estar no horario comercial OU ser cargo 3)
    else if ((nivelCargo == 3 || autorizacaoEmergencia == 1) && (horarioComercial == 1 || nivelCargo == 3)) {
        printf("> [ACESSO LIBERADO] Bem-vindo a sala de servidores.\n");
    } 
    // 3. Regra especifica para Analistas (cargo 2) usando E (&&)
    else if (nivelCargo == 2 && horarioComercial == 1) {
        printf("> [ACESSO PARCIAL LIBERADO] Acesso permitido apenas a area de monitoramento.\n");
    } 
    else {
        printf("> [ACESSO NEGADO] Nivel de permissao insuficiente para este horario.\n");
    }
    printf("--------------------------------------------------\n");

    return 0;
}
