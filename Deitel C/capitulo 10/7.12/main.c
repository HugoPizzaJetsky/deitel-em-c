#include <stdio.h> 
#include <stdlib.h>
#include <time.h>

void embaralha(int baralho[][13]);
void distribui(const int baralho[][13], const char *face[], const char *naipe[]);

int main() {

    const char *naipe[4] = {"Copas", "Ouros", "Paus", "Espadas"};
    const char *face[13] = {"As", "Dois", "Tres", "Quatro",
        "Cinco", "Seis", "Sete", "Oito", "Nove", "Dez", "Valete", "Dama", "Rei"};
    int baralho[4][13] = {0};

    srand( time( 0 ) );

    embaralha(baralho);
    distribui(baralho, face, naipe);

    return 0;
}

void embaralha(int baralho[][13]){

    int linha, coluna, carta;

    for(carta = 1; carta <= 52; carta++){

        do{
            linha = rand() % 4;
            coluna = rand() % 13;
        }while(baralho[linha][coluna] != 0);

        baralho[linha][coluna] = carta;

    }
}

void distribui(const int baralho[][13], const char *face[], const char *naipe[]){

    int carta, linha, coluna;

    for(carta = 1; carta <= 52; carta++){

        for(linha = 0; linha <= 3; linha++){

            for(coluna = 0; coluna <=12; coluna++){

                if(baralho[linha][coluna] == carta){
                    printf("%5s de %-8s\n", *(face + coluna), *(naipe + linha));
                    if(carta % 5== 0){
                        printf("\n");
                    }
                }
            }
        }
    }
}