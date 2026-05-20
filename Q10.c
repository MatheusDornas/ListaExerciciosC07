/*
Escreva um programa em C para ordenar um vetor de inteiros usando ponteiro. A primeira
entrada deve ser o tamanho do vetor a ser inserido.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int tamanho, *vetor, troca;

    scanf("%d", &tamanho);

    vetor = (int*)malloc(tamanho*sizeof(int));

    for(int i=0; i<tamanho; i++){
        scanf("%d", vetor + i);
    }

    for(int i=0; i<tamanho; i++){
        for(int j=i+1; j<tamanho; j++){
            if(*(vetor+i) > *(vetor+j)){
                troca = *(vetor+i);
                *(vetor+i) = *(vetor+j);
                *(vetor+j) = troca;
            }
        }
    }

    for(int i=0; i<tamanho; i++){
        printf("%d ",*(vetor + i));
    }

    free(vetor);
}