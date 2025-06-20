#include <stdio.h> 
#include <stdlib.h>
#include <time.h>

void embaralha(int baralho[][13]);
void distribui(const int baralho[][13], const char *face[], const char *naipe[]);
void analisa(const int mao[][2]);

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
    int mao1[5][2], mao2[5][2];

    for(carta = 1; carta <= 10; carta++){

        for(linha = 0; linha <= 3; linha++){

            for(coluna = 0; coluna <=12; coluna++){

                if(carta <= 5){
                    if(baralho[linha][coluna] == carta){
                        printf("%5s de %-8s\n", *(face + coluna), *(naipe + linha));
                        mao1[carta - 1][0] = linha;
                        mao1[carta - 1][1] = coluna;

                    }
                }
                else{
                    if(baralho[linha][coluna] == carta){
                        printf("%5s de %-8s\n", face[coluna], naipe[linha]);
                        mao2[carta - 6][0] = linha;
                        mao2[carta - 6][1] = coluna;
                    }
                }
            }
        }
        if(carta == 5){
            printf("\n");
        }
    }
}

void analisa(const int mao[][2]){

    int i; 
    int frequenciaFaces[13] = {0}, frequenciaNaipes[4] = {0};
    int pares = 0, trinca = 0, quadra = 0, flush = 0, straigth = 0;
    for(i = 0; i < 5; i++){

        ++frequenciaFaces[mao[i][1]];
        ++frequenciaNaipes[mao[i][0]];
        straigth += mao[i][0];

    }

    for(i = 0; i < 13; i++){

        if(frequenciaFaces[i] == 2){
            ++pares;
        }
        if(frequenciaFaces[i] == 3){
            ++trinca;
        }
        if(frequenciaFaces[i] == 4){
            ++quadra;
        }

    }

    for(i = 0; i < 5; i++){

        if(frequenciaNaipes[i] == 5){
          flush = 1;  
        }
    }

    if(pares == 1){
        printf("Temos um par\n");
    }
    else if(pares == 2){
        printf("Temos dois pares\n");
    }
    else if(trinca == 1 && pares == 0){
        printf("Temos uma trinca\n");
    }
    else if(quadra == 1){
        printf("Temos uma quadra\n");
    }
    if(flush == 1){
        printf("Temos um flush\n");
    }
    if(straigth == 10){
        printf("Temos um straigth\n");
    }
}