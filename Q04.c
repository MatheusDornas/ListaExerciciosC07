/*
Escreva um programa em C para encontrar o maior elemento em um vetor de inteiros usando a
Alocação de Memória Dinâmica. Peça para o usuário inserir inicialmente o tamanho do vetor a
ser criado, e após, peça para ele inserir um a um todos os valores do vetor.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int tamanho, maior;

    scanf("%d", &tamanho);

    int *coiso = (int*) malloc(tamanho*(sizeof(int)));

    for (int i=0; i < tamanho; i++){
        scanf("%d", &coiso[i]);
    }

    maior = coiso[0];

    for(int i=1; i<tamanho; i++){
        if(coiso[i] > maior){
            maior = coiso[i];
        }
    }
    printf("%d", maior);

    free(coiso);
}