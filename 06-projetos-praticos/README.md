# 🚀 Projetos Práticos em Linguagem C

Esta pasta reúne aplicações completas desenvolvidas durante a graduação em **Análise e Desenvolvimento de Sistemas (ADS)**. Diferente dos exercícios isolados nas pastas anteriores, os projetos aqui integram múltiplos conceitos de lógica de programação para resolver problemas reais.

---

## 📌 1. Simulador Financeiro e Logístico (`simulador_financeiro.c`)

Aplicação de console interativa focada em cálculos financeiros e controle de estoque, demonstrando o uso prático de operadores aritméticos e programação defensiva.

### 🎯 Funcionalidades
* **Simulador de Juros Compostos:** Calcula o montante final e o lucro líquido de um investimento ao longo dos meses utilizando a fórmula $M = C \cdot (1 + i)^t$.
* **Cálculo de Parcelamento:** Divide o valor total de um produto ou serviço em parcelas iguais com formatação monetária.
* **Gestão de Estoque (Operador Módulo):** Calcula quantas caixas fechadas podem ser montadas com um lote de produtos e quantos itens avulsos sobram.

### 🧠 Conceitos Técnicos Aplicados
* **Operadores Matemáticos:**
  * Potenciação com `pow()` da biblioteca `<math.h>`.
  * Divisão de ponto flutuante (`/`) com variáveis `double` para precisão financeira.
  * Divisão inteira (`/`) e **Operador Módulo (`%`)** com variáveis `int` para cálculo de resto de estoque.
* **Estruturas de Controle:** Menu interativo construído com laço de repetição `do-while` e seleção múltipla `switch-case`.
* **Programação Defensiva:**
  * Validação de entradas para impedir divisão por zero (`meses <= 0` ou `capacidadeCaixa <= 0`).
  * Verificação do retorno de `scanf()` e limpeza de *buffer* do teclado (`getchar()`) para evitar loops infinitos caso o usuário digite caracteres inválidos.

### 💻 Como executar
1. Abra o arquivo `simulador_financeiro.c` na sua IDE (**Dev-C++**, **Code::Blocks** ou **VS Code**).
2. Compile e execute (no Dev-C++, pressione **F11**).
3. Caso utilize o terminal com GCC:
   ```bash
   gcc simulador_financeiro.c -o simulador -lm
   ./simulador
   ```

---

*Novos projetos serão adicionados conforme o avanço nos módulos de Vetores, Matrizes e Ponteiros.*
