# Calculadora de Matrizes

## Objetivo
Desenvolver uma calculadora de matrizes utilizando a linguagem C, permitindo realizar operações matemáticas de forma simples e interativa.

## Funcionalidades
- Adição de matrizes.
- Subtração de matrizes.
- Multiplicação de matrizes.
- Divisão matricial utilizando matriz inversa.
- Menu interativo.
- Validação de dimensões e valores informados.

## Funções implementadas
- `lerNumero()`: recebe e valida números inteiros.
- `lerMatriz()`: recebe os valores das matrizes.
- `mostrar()`: exibe uma matriz na tela.
- `somar()`: realiza a adição.
- `subtrair()`: realiza a subtração.
- `multiplicar()`: realiza a multiplicação.
- `inverter()`: calcula a matriz inversa pelo método de Gauss-Jordan.
- `main()`: controla o funcionamento do programa e o menu.

## Tecnologias utilizadas
- Linguagem C.
- Biblioteca stdio.h.
- Biblioteca math.h.

## Como compilar

No terminal, execute:

```bash
gcc main.c -o calculadora -lm
```

## Como executar

No terminal, execute:

```bash
./calculadora
```

No Windows, também é possível executar:

```bash
calculadora.exe
```

## Exemplo de utilização

Matriz A:

```text
1  2
3  4
```

Matriz B:

```text
5  6
7  8
```

Resultado da adição:

```text
6.00   8.00
10.00  12.00
```

## Observação
As operações de adição e subtração exigem matrizes com dimensões iguais. A multiplicação e a divisão seguem as regras matemáticas de compatibilidade entre matrizes.

## Autora
Érika Stephanny

Projeto acadêmico desenvolvido para avaliação da disciplina de programação em linguagem C.
