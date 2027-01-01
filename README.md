# 🧮 Calculadora de Funções em C

Uma aplicação em linha de comando desenvolvida em **linguagem C** para resolver e
analisar diferentes tipos de funções matemáticas, com interface simples e
interativa via terminal.

## O que o programa faz

Apresenta um menu com 8 operações matemáticas, pede os dados necessários e
mostra o resultado calculado, com validação de entradas inválidas.

## Menu principal

```
1 - Fórmula de Bhaskara
2 - Correlação de Pearson
3 - Teorema de Pitágoras
4 - Combinação e Arranjo
5 - Áreas e Volumes
6 - Distância entre pontos
7 - Cálculo e demonstração de juros compostos
8 - Estatísticas (desvio padrão, mediana e moda)
0 - Sair
```

## Funções do programa

`limparBuffer`, `calcularBhaskara`, `calcularPearson`, `calcularPitagoras`,
`calcularCombinacaoEArranjo`, `calcularAreasEVolumes`, `distanciaEntrePontos`,
`calcularJurosCompostos`, `calcularEstatisticas`, `calcularDesvioPadrao`,
`calcularMediana`, `calcularModa`, `ordenarVetor`

## Como compilar e rodar

```bash
gcc -o calculadora Calculadoradefuncoes.c -lm
./calculadora
```

> O `-lm` é necessário porque o programa usa a biblioteca matemática (`math.h`).

## 🛠️ Tecnologias utilizadas

* **Linguagem:** C
* **Compilador recomendado:** GCC
