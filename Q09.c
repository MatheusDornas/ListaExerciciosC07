/*
Escreva um programa em C para calcular a soma de todos os elementos em um vetor de inteiros
usando ponteiros. A primeira entrada deve ser o tamanho do vetor a ser inserido.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int tamanho, *vetor, soma=0;

    scanf("%d", &tamanho);

    vetor = (int*)malloc(tamanho*sizeof(int));

    for(int i=0; i<tamanho; i++){
        scanf("%d", vetor + i);
        soma += *(vetor+i);
    }
    printf("%d", soma);

    free(vetor);
}