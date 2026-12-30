# Módulo 01 — Fundamentos da programação em C

Disciplina de Microcontroladores — Engenharia de Controle e Automação — IFSP Hortolândia.

**[Acessar o módulo no portal](https://microcontroladores-eca.github.io/fundamentos-c/)** · [Compilador Programiz](https://www.programiz.com/c-programming/online-compiler/) · [Portal da disciplina](https://microcontroladores-eca.github.io/)

Dois encontros de quatro aulas, em C convencional, sem dependência da arquitetura AVR e sem exigir vetores ou ponteiros. Nesta etapa está disponível a primeira aula.

## Aula 01 — Do pensamento computacional à programação em C

### 1.1 Pensamento computacional

O pensamento computacional organiza a resolução de problemas de modo lógico e sistemático, independentemente da linguagem de programação. Utilizaremos uma máquina automática de venda como exemplo.

- **Decomposição:** dividir o problema em seleção, estoque, pagamento, troco, entrega e atualização de estoque.
- **Reconhecimento de padrões:** diferentes produtos seguem uma lógica semelhante: selecionar, pagar e entregar.
- **Abstração:** para calcular o valor do troco, importam o preço e o pagamento, não a marca, cor ou sabor do produto. Para devolução em moedas, importa também a disponibilidade delas.
- **Algoritmos:** descrever com precisão as instruções que precisam ser executadas para a venda.

### 1.2 Definição do problema

Uma máquina simplificada vende um refrigerante por R$ 5,00. Ela recebe o pagamento, verifica se é suficiente e calcula o troco. O exercício não controla estoque ou disponibilidade de moedas.

### 1.3 Entradas, processamento e saídas

| Entrada | Processamento | Saída |
|---|---|---|
| Valor do pagamento | Comparar com o preço e calcular o troco | Situação da venda e valor do troco |

### 1.4 Algoritmo

Um algoritmo é uma sequência ordenada, finita e suficientemente precisa de instruções para resolver um problema.

1. Definir o preço do produto.
2. Receber o pagamento.
3. Comparar o pagamento com o preço.
4. Se suficiente, autorizar a venda e calcular o troco.
5. Caso contrário, informar que o pagamento é insuficiente.

Algoritmos podem utilizar sequência, decisão e repetição. Nesta versão, utilizamos sequência e decisão.

### 1.5 Pseudocódigo

O pseudocódigo representa a lógica em linguagem estruturada, sem depender da sintaxe de C. Trabalhamos com valores em centavos.

```text
INÍCIO

    preço ← 500

    Ler valor_recebido

    SE valor_recebido >= preço
        troco ← valor_recebido - preço
        Exibir "Venda autorizada"
        Exibir troco
    SENÃO
        Exibir "Pagamento insuficiente"
    FIM SE

FIM
```

### 1.6 Teste manual

| Preço (centavos) | Pagamento (centavos) | Venda | Troco (centavos) |
|---:|---:|---|---:|
| 500 | 300 | Não autorizada | — |
| 500 | 500 | Autorizada | 0 |
| 500 | 700 | Autorizada | 200 |
| 500 | 1000 | Autorizada | 500 |

### 1.7 Implementação em C

Copie o código para o [Programiz](https://www.programiz.com/c-programming/online-compiler/) e execute. O arquivo também está disponível em [exemplos/maquina_v1.c](exemplos/maquina_v1.c).

```c
#include <stdio.h>

int main(void)
{
    int preco = 500;
    int valor_recebido;
    int troco;

    printf("Informe o pagamento em centavos: ");
    scanf("%d", &valor_recebido);

    if (valor_recebido >= preco)
    {
        troco = valor_recebido - preco;

        printf("Venda autorizada\n");
        printf("Troco: %d centavos\n", troco);
    }
    else
    {
        printf("Pagamento insuficiente\n");
    }

    return 0;
}
```

| Elemento | Finalidade |
|---|---|
| `#include` | Utilizar recursos de uma biblioteca |
| `main()` | Ponto de entrada |
| `int` | Declarar variáveis inteiras |
| `printf()` | Apresentar informações |
| `scanf()` | Receber informações |
| `if`, `else` | Tomar decisões |
| `return 0` | Término normal do programa |

O operador `&` utilizado em `scanf()` será aprofundado posteriormente. Esta versão pressupõe entrada numérica inteira válida e não negativa.

## Atividades

1. Execute o programa com os quatro pagamentos da tabela.
2. Modifique o preço para R$ 4,50 e compare os resultados previstos com os obtidos.
3. Explique os critérios que autorizam a venda.
4. Elabore pseudocódigo para selecionar três produtos.

## Referência complementar

- [CS50 — Harvard, Aula 0](https://cs50.harvard.edu/x/weeks/0/)
- [Notas: resolução de problemas, algoritmos e pseudocódigo](https://cs50.harvard.edu/x/notes/0/)

