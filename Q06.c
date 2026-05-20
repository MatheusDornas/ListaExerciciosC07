/*
Faça um programa para preencher uma matriz 4 x 4, em seguida apresentar na tela a soma
dos elementos abaixo da diagonal principal. Mostre na tela os elementos da diagonal principal
também.
*/

#include <stdio.h>

int main(){
    int M[4][4], soma=0, diagprincipal[4];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            scanf("%d", &M[i][j]);
        }
    }

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            if(i==j){
                diagprincipal[j] = M[i][j];
            }
            if(i>j){
                soma += M[i][j];
            }
        }
    }
    printf("%d\n%d %d %d %d", soma, diagprincipal[0], diagprincipal[1], diagprincipal[2], diagprincipal[3]);
}