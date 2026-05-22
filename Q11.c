/*
Escreva um programa em C para imprimir todas as letras do alfabeto maiúsculo usando um
ponteiro.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int *alfabeto = (int*)malloc(26*sizeof(int));
    char letra = 'A';

    *alfabeto = letra;
    for(int i=0; i<26; i++){
        *(alfabeto+i) = letra+i;
        printf("%c ", *(alfabeto+i));
    }
    free(alfabeto);
}
