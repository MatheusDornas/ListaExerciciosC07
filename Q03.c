/*
Faça um procedimento que preencha 2 vetores X e Y com 10 elementos cada um (ocupando
as posições de 0 a 9 em cada vetor). Faça um outro procedimento que receba dois vetores
preenchidos e gera um novo vetor com os elementos desses 2 vetores intercalados de tal forma
que nas posições ímpares do novo vetor estejam os elementos do primeiro vetor e nas posições
pares os elementos do segundo vetor recebido por parâmetro. Faça um procedimento que receba
e exiba o conteúdo de um vetor. Faça um programa que faça as devidas declarações e acione os
módulos para exemplificar o seu uso.
*/

#include <stdio.h>

void preenche(int X[10], int Y[10]){
    for(int i=0; i<10; i++){
        scanf("%d", &X[i]);
    }
    for(int i=0; i<10; i++){
        scanf("%d", &Y[i]);
    }
}

void comb(int X[10], int Y[10], int Z[20]){
    for(int i=0; i<20; i++){
        if((i+1) % 2 == 0){
            Z[i] = Y[i/2];
        }
        else{
            Z[i] = X[i/2];
        }
    }
}

void exibir(int Z[20]){
    for(int i=0; i<20; i++){
        printf("%d ", Z[i]);
    }
}

int main(){
    int X[10], Y[10], Z[20];

    preenche(X, Y);

    comb(X, Y, Z);

    exibir(Z);
}