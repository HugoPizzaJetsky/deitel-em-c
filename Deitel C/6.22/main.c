#include <stdio.h>

void totalDeVendas(float vendas[6][5]);

int main(){

    float vendas[6][5] = {0};
    totalDeVendas(vendas);

    return 0;
}

void totalDeVendas(float vendas[6][5]){

    int vendedor, produto;
    float preco;

    printf("Insira o numero do vendedor (1 a 4) - 0 para sair: ");
    scanf("%d", &vendedor);

    while(vendedor != 0){

        printf("Insira o numero do produto (1 a 5): ");
        scanf("%d", &produto);
        printf("Insira o valor em reais do produto vendido nesse dia: ");
        scanf("%f", &preco);
        vendas[produto - 1][vendedor - 1] = vendas[produto - 1][vendedor - 1] + preco;
        printf("Insira o numero do vendedor: ");
        scanf("%d", &vendedor);

    }

    float soma = 0; 

    for(produto = 0; produto < 5; produto++){
        for(vendedor = 0; vendedor < 4; vendedor++){
            soma = soma + vendas[produto][vendedor];
        }
        vendas[produto][vendedor] = soma;
    }

    soma = 0;

    for(vendedor = 0; vendedor < 5; vendedor++){
        for(produto = 0; produto < 4; produto++){
            soma = soma + vendas[vendedor][produto];
        }
        vendas[vendedor][produto] = soma;
    }

    printf("Vendedor 1   Vendedor 2   Vendedor 3   Vendedor 4\n");
    for(produto = 0; produto <= 5; produto++){
        for(vendedor = 0; vendedor <= 4; vendedor++){
            printf("%10.2f", vendas[produto][vendedor]);
        }
        printf("\n");
    }

}