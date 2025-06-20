#include <stdio.h> 
#include <stdlib.h>
#include <time.h>

void embaralha(int baralho[][13]);
void distribui(const int baralho[][13], const char *face[], const char *naipe[]);

void contarNaipes(const int mao[][2], int *frequenciaNaipes);
void contarFaces(const int mao[][2], int *frequenciaFaces);
void ordenar(const int mao[][2]);

int par(const int mao[][2]);
int trinca(const int mao[][2]);
int quadra(const int mao[][2]);
int flush(const int mao[][2]);
int straigth(const int mao[][2]);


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

void contarNaipes(const int mao[][2], int *frequenciaNaipes){

    for(size_t i = 0; i < 5; i++){

        frequenciaNaipes[mao[i][0]]++;
    }
}

void contarFaces(const int mao[][2], int *frequenciaFaces){

    for(size_t i = 0; i < 5; i++){

        frequenciaFaces[mao[i][1]]++;
    }
}

int par(const int mao[][2]){

    int frequenciaFaces[13], par = 0;
    contarFaces(mao, frequenciaFaces);
    for(size_t i = 0; i < 13; i++){

        if(frequenciaFaces[i] == 2){
            par++;
        }
        if(frequenciaFaces[i] == 4){
            par += 2;
        }
    }

    return par;
}

int trinca(const int mao[][2]){

    int frequenciaFaces[13];
    contarFaces(mao, frequenciaFaces);
    for(size_t i = 0; i < 5; i++){
        if(frequenciaFaces[i] == 3){
            return 1;
        }
    }
    return 0;
}

int quadra(const int mao[][2]){

    int frequenciaFaces[13];
    contarFaces(mao, frequenciaFaces);
    for(size_t i = 0; i < 13; i++){
        if(frequenciaFaces[i] == 4){
            return 1;
        }
    }
    return 0;
}

int flush(const int mao[][2]){

    int frequenciaNaipes[4];
    contarNaipes(mao, frequenciaNaipes);
    for(size_t i = 0; i < 4; i++){
        if(frequenciaNaipes[i] == 5){
            return 1;
        }
    }
    return 0;
}

int straigth(const int mao[][2]){

    //ordenar(mao);
    for(size_t i = 0; i < 4; i++){
        if(mao[i][0] < mao[i + 1][0]){
            continue;
        }
        else return 0;
    }
    return 1;   
}
