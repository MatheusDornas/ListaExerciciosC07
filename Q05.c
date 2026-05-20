/*
Faça um procedimento que preencha por linha uma matriz M 5 x 5. Faça uma função que receba
uma matriz preenchida, calcule e retorne cada uma das somas a seguir (uma função para cada
letra abaixo):
(a) da quinta linha de M
(b) da segunda coluna de M
(c) da diagonal principal
(d) da diagonal secundária
(e) de todos os elementos da matriz.
Faça um programa que faça as devidas declarações e acione os módulos para exemplificar o seu
uso.
*/

#include <stdio.h>

int main(){
    int M[5][5], somaln5=0, somacol2=0, somadiagpri=0, somadiagsec=0, somatot=0;

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            scanf("%d", &M[i][j]);
        }
    }

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            somatot+= M[i][j];

            if(i==4){
                somaln5 += M[i][j];
            }
            if(j==1){
                somacol2 += M[i][j];
            }
            if (j==i){
                somadiagpri += M[i][j];
            }
            if(j+i == 4){
                somadiagsec += M[i][j];
            }
        }
    }
    printf("%d\n%d\n%d\n%d\n%d", somaln5, somacol2, somadiagpri, somadiagsec, somatot);
}