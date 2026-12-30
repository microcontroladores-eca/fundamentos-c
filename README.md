# Unidade 01 - Fundamentos da Programação em C

**Versão da interface: v2.3.** Organização das notas em leitura contínua, menu lateral de aulas e índice da aula. A branch de publicação e desenvolvimento do material aprovado é `main`.

Disciplina de Microcontroladores — Engenharia de Controle e Automação — IFSP Hortolândia.

**[Acessar a unidade no portal](https://microcontroladores-eca.github.io/fundamentos-c/)** · [Compilador Programiz](https://www.programiz.com/c-programming/online-compiler/) · [Portal da disciplina](https://microcontroladores-eca.github.io/)

Duas aulas, organizadas em oito tópicos, em C convencional, sem dependência da arquitetura AVR e sem exigir vetores ou ponteiros. Nesta etapa está disponível o primeiro tópico da Aula 01.

## Aula 01 — Pensamento computacional, algoritmos e pseudocódigo

[Baixar a nota de aula completa (Word)](notas-de-aula/Nota_Aula_01_Microcontroladores_IFSP-v6.docx). Material de consulta que inclui conteúdos de aulas posteriores.

### 1.0 Materiais para início da aula

- WING, J. M. *Computational Thinking*. Communications of the ACM, v. 49, n. 3, p. 33–35, 2006. [Ler artigo (PDF)](materiais/Wing06-ct.pdf).
- CS50x — Aula 0: Scratch, David J. Malan, Universidade de Harvard. [Vídeo em português](https://video.cs50.io/GHZzYAy4NKA) · [Página da aula](https://cs50.harvard.edu/x/weeks/0/).

Trechos selecionados (total de 20 minutos e 10 segundos):

| Início – fim | Conteúdo |
|---|---|
| [00:14:12](https://video.cs50.io/GHZzYAy4NKA?start=852) – 00:15:36 | Pensamento computacional, entradas, processamento e saídas |
| [00:55:23](https://video.cs50.io/GHZzYAy4NKA?start=3323) – 01:04:45 | Algoritmos e resolução de problemas |
| [01:04:45](https://video.cs50.io/GHZzYAy4NKA?start=3885) – 01:14:09 | Pseudocódigo e estruturas de decisão |

Os links levam ao início de cada trecho; encerre a reprodução no horário final indicado. A seleção foi feita com base nos capítulos do vídeo e nas [legendas oficiais](https://cdn.cs50.net/2025/fall/lectures/0/lang/pt/aula0.srt).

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

### 1.7 Atividade prática — Ampliação da máquina de venda

Elabore o algoritmo de uma máquina que agora comercializa três produtos. Não utilize uma linguagem de programação.

| Código | Produto | Preço (centavos) |
|---:|---|---:|
| 1 | Refrigerante | 500 |
| 2 | Chocolate | 400 |
| 3 | Água | 300 |

Requisitos: receber o código do produto e identificar seu preço; informar código inválido e encerrar a operação, se necessário; receber o pagamento; verificar se é suficiente; autorizar a venda e calcular o troco ou informar que o pagamento é insuficiente.

Entregue:

1. Identificação das entradas, processamento e saídas.
2. Algoritmo em linguagem natural.
3. Pseudocódigo estruturado.
4. Teste de mesa, preenchendo os resultados esperados e verificando a execução do algoritmo.

| Código | Pagamento (centavos) | Situação esperada | Troco (centavos) |
|---:|---:|---|---|
| 1 | 500 | Preencher | Preencher |
| 2 | 300 | Preencher | Preencher |
| 3 | 500 | Preencher | Preencher |
| 9 | 1000 | Preencher | Preencher |

A implementação em C será estudada no próximo tópico.

## Referência complementar

- [CS50 — Harvard, Aula 0](https://cs50.harvard.edu/x/weeks/0/)
- [Notas: resolução de problemas, algoritmos e pseudocódigo](https://cs50.harvard.edu/x/notes/0/)

