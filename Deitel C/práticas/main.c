#include <stdlib.h>

int main(){

    typedef struct{

        int data;
        struct objeto *ptr;

    }objeto;

    double real[22];

    printf("%d\n", sizeof(real) / sizeof(real[0]));

    objeto *ptr = malloc(sizeof(objeto));

    if(ptr == NULL){
        printf("Erro ao alocar\n");
    }
    else{
        printf("Alocada com sucesso\n");
    }
    printf("%d\n", sizeof(objeto));

    free(ptr);

    typedef objeto *objetoPtr;

    objetoPtr *Ptr2;

    return 0;
}