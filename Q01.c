/*
Faça um procedimento que receba e preencha um vetor com as notas de uma turma de 10 alunos.
Faça um outro procedimento que receba um vetor preenchido com as notas, calcule a média da
turma e conte quantos alunos obtiveram nota acima da média (igual ou superior a 6 em 10). Esse
procedimento deve exibir a média e o resultado da contagem. Faça um programa que declare as
devidas variáveis e acione os procedimentos
*/

#include <stdio.h>

void medias(float notas[10]){
    float soma=0;
    int acima=0;

    for(int i=0; i<10; i++){
        soma += notas[i];
        if(notas[i]>=6){
            acima++;
        }
    }
    printf("Media: %.2f\nAlunos acima da media: %d", soma/10, acima);
}

void recnotas(float notas[10]){
    for(int i=0; i<10; i++){
        scanf("%f", &notas[i]);
    }
    medias(notas);
}

int main(){
    float notas[10];
    recnotas(notas);
}