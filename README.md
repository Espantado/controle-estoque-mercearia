# Lista 5 — Controle de Estoque da Mercearia

Projeto escrito em **linguagem C** (exercício da disciplina AP2-PC).

## O que o programa faz
Controle de estoque de 5 produtos de uma mercearia: cadastra a quantidade inicial,
consultá-lo, registra entradas e saídas (com validação para não deixar estoque
negativo), alerta produtos com menos de 5 unidades e soma o total de itens.

## Menu principal
1. Cadastrar quantidades iniciais
2. Consultar estoque atual
3. Registrar entrada de unidades
4. Registrar saída de unidades (com validação)
5. Alerta: produtos com menos de 5 unidades
6. Calcular total de itens em estoque
0. Sair

## Funções do programa
`cadastrar_quantidades`, `consultar_estoque`, `registrar_entrada`, `registrar_saida`,
`verificar_baixo_estoque`, `calcular_total_itens`

## Como compilar e rodar
```bash
gcc -o estoque lista5_controle_estoque_mercearia.c
./estoque
```
