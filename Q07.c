/*
Faça um procedimento que preencha 2 matrizes, A 4 x 6 e B 4 x 6. Faça uma função para cada
uma das situações a seguir, que recebe duas matrizes preenchidas, calcula e retorna as matrizes
indicadas :
(a) uma matriz S que seja a soma de A e B.
(b) uma matriz D que seja a diferença de A e B. (A - B).
Faça um programa que faça as devidas declarações e acione os módulos para exemplificar o seu
uso. Escreva as matrizes resultantes do acionamento de cada uma das funções.
*/

#include <stdio.h>

void preencher(int matriz[4][6]){
    for(int i=0; i<4; i++){
        for(int j=0; j<6; j++){
            scanf("%d", &matriz[i][j]);
        }
    }
}

void soma(int A[4][6], int B[4][6]){
    int S[4][6];

    for(int i=0; i<4; i++){
        for(int j=0; j<6; j++){
            S[i][j] = A[i][j] + B[i][j];
            printf("%d ", S[i][j]);
        }
        printf("\n");
    }
}

void diferenca(int A[4][6], int B[4][6]){
    int S[4][6];

    for(int i=0; i<4; i++){
        for(int j=0; j<6; j++){
            S[i][j] = A[i][j] - B[i][j];
            printf("%d ", S[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int A[4][6], B[4][6];

    preencher(A);
    preencher(B);

    soma(A, B);
    diferenca(A, B);
}