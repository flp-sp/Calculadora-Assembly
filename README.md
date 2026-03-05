# Calculadora em C com Assembly x86_64

Projeto simples de calculadora feito em C utilizando trechos de Assembly x86_64 para realizar os cálculos.

## Sobre

Este projeto foi criado com o objetivo de estudar e praticar a integração entre C e Assembly (x86_64).  
As operações matemáticas são implementadas utilizando instruções de Assembly dentro do código C através de inline assembly.

O valor da saída é de 1 byte, então o resultado vai sair errado caso ele seja maior do que 9 ou menor que -9.

## Operações suportadas

- Soma (+)
- Subtração (-)
- Multiplicação (x)
- Divisão (/)

O programa solicita dois números e um operador, e então executa o cálculo correspondente utilizando Assembly.

## Compilação

O arquivo compilado já está disponível no repositório mas você pode compilar com gcc usando:

```bash
gcc calculadora_asm.c -o arquivo_de_saida
```