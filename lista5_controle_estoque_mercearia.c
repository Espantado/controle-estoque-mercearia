#include <stdio.h>

// Protótipos das funções
void cadastrar_quantidades(int estoque[]);
void consultar_estoque(int estoque[]);
void registrar_entrada(int estoque[]);
void registrar_saida(int estoque[]);
void verificar_baixo_estoque(int estoque[]);
void calcular_total_itens(int estoque[]);

int main() {
    int estoque[5];
    int opcao;

    do {
        printf("\n====================================================\n");
        printf("           Controle de Estoque da Mercearia \n");
        printf("====================================================\n");
        printf("1 - Cadastrar quantidades iniciais\n");
        printf("2 - Consultar estoque atual\n");
        printf("3 - Registrar entrada de unidades\n");
        printf("4 - Registrar saída de unidades (com validação)\n");
        printf("5 - Alerta: Produtos com menos de 5 unidades\n");
        printf("6 - Calcular total de itens em estoque\n");
        printf("0 - Sair\n");
        printf("Digite uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrar_quantidades(estoque);
                break;
            case 2:
                consultar_estoque(estoque);
                break;
            case 3:
                registrar_entrada(estoque);
                break;
            case 4:
                registrar_saida(estoque);
                break;
            case 5:
                verificar_baixo_estoque(estoque);
                break;
            case 6:
                calcular_total_itens(estoque);
                break;
            case 0:
                printf("\nA sair do programa...\n");
                break;
            default:
                printf("\nOpção inválida! Tente novamente.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}

// 1. Cadastrar quantidades para os 5 produtos
void cadastrar_quantidades(int estoque[]) {
    int i;
    printf("\n--- Cadastro de Quantidades ---\n");
    for (i = 0; i < 5; i++) {
        printf("Digite a quantidade inicial do produto %d: ", i + 1);
        scanf("%d", &estoque[i]);
    }
    printf("Quantidades cadastradas com sucesso!\n");
}

// 2. Consultar o estoque atual
void consultar_estoque(int estoque[]) {
    int i;
    printf("\n--- Consulta de Estoque ---\n");
    for (i = 0; i < 5; i++) {
        printf("Produto %d -> Quantidade: %d unidades\n", i + 1, estoque[i]);
    }
}

// 3. Registrar entrada (adicionar stock)
void registrar_entrada(int estoque[]) {
    int prod, qtd;
    printf("\n--- Registrar Entrada de Unidades ---\n");
    printf("Digite o número do produto (1 a 5): ");
    scanf("%d", &prod);

    if (prod >= 1 && prod <= 5) {
        printf("Digite a quantidade a adicionar: ");
        scanf("%d", &qtd);

        if (qtd > 0) {
            estoque[prod - 1] += qtd;
            printf("Entrada efetuada! Novo saldo do produto %d: %d unidades\n", prod, estoque[prod - 1]);
        } else {
            printf("Erro: A quantidade deve ser maior que zero!\n");
        }
    } else {
        printf("Erro: Produto inválido! Escolha um número entre 1 e 5.\n");
    }
}

// 4. Registrar saída (com o Desafio Extra de validação)
void registrar_saida(int estoque[]) {
    int prod, qtd;
    printf("\n--- Registrar Saída de Unidades ---\n");
    printf("Digite o número do produto (1 a 5): ");
    scanf("%d", &prod);

    if (prod >= 1 && prod <= 5) {
        printf("Digite a quantidade a retirar: ");
        scanf("%d", &qtd);

        if (qtd > 0) {
            // Desafio extra: Valida se há stock suficiente antes de retirar
            if (qtd <= estoque[prod - 1]) {
                estoque[prod - 1] -= qtd;
                printf("Saída efetuada! Novo saldo do produto %d: %d unidades\n", prod, estoque[prod - 1]);
            } else {
                printf("Erro: Estoque insuficiente! Existem apenas %d unidades disponíveis.\n", estoque[prod - 1]);
            }
        } else {
            printf("Erro: A quantidade deve ser maior que zero!\n");
        }
    } else {
        printf("Erro: Produto inválido! Escolha um número entre 1 e 5.\n");
    }
}

// 5. Identificar produtos com menos de 5 unidades
void verificar_baixo_estoque(int estoque[]) {
    int i, encontrados;
    encontrados = 0;

    printf("\n--- Produtos com Estoque Crítico (< 5 unidades) ---\n");
    for (i = 0; i < 5; i++) {
        if (estoque[i] < 5) {
            printf("Alerta: Produto %d está com apenas %d unidades!\n", i + 1, estoque[i]);
            encontrados = 1;
        }
    }
    if (!encontrados) {
        printf("Ótimo! Nenhum produto está com estoque abaixo de 5 unidades.\n");
    }
}

// 6. Calcular o total geral de itens armazenados
void calcular_total_itens(int estoque[]) {
    int i, total;
    total = 0;

    for (i = 0; i < 5; i++) {
        total += estoque[i];
    }
    printf("\nTotal geral de itens armazenados na mercearia: %d unidades\n", total);
}
