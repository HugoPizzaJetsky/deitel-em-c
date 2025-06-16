#include <stdio.h>
#define SIZE 5

int somarUm(int y){

    return y + 1;

}

int evaluete(int x, int (*funcao)(int x)){

    return funcao(x);

}

int main(){

    /*printf("%d\n", evaluete(4, &somarUm));
    int *zPtr;

    printf("%p\n", &zPtr);
    printf("%d\n", zPtr);
    printf("%d\n\n", *zPtr);
    ++zPtr;
    printf("%p\n", &zPtr);
    printf("%d\n", zPtr);
    printf("%d\n", *zPtr);
    */
    int i = 1;
    printf("%d\n", *&i);
    
    unsigned int values[SIZE] = {2, 4, 6, 8, 10};
    unsigned int *vPtr = values;
    vPtr = &values[0];

    for(i = 0; i < 5; i++){
        printf("%u\n", values[i]);
    }

    for(i = 0; i < 5; i++){
        printf("%u\n", *(vPtr + i));
    }

    for(i = 0; i < 5; i++){
        printf("%u\n", *(values + i));
    }

    for(i = 0; i < 5; i++){
        printf("%u\n", vPtr[i]);
    }

    vPtr = &values[4];
    printf("%u", *(vPtr - 4));

    long int value1 = 200000, value2;
    
    
    return 0;
}

