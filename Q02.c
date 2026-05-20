/*
Em uma cidade sabe-se que, em janeiro de 2021, não ocorreu temperatura inferior a 15°C, nem
superior a 40°C. Faça um programa que armazene as temperaturas de cada dia de janeiro em um
vetor (de 31 posições), calcule e imprima:
• A menor e a maior temperatura ocorrida;
• A temperatura média;
• O número de dias nos quais a temperatura foi inferior a temperatura média.
*/

#include <stdio.h>

int main(){
    int temps[31], soma=0, menor=40, maior=15, count=0;
    float media;
    
    for(int i=0; i<31; i++){
        scanf("%d", &temps[i]);
        soma += temps[i];
        if(temps[i] > maior){
            maior = temps[i];
        }
        if(temps[i] < menor){
            menor = temps[i];
        }
    }
    
    media = soma/31.0;

    for(int i=0; i<31; i++){
        if(temps[i] < media) count++;
    }

    printf("Menor e maior temperatura: %d e %d\nMedia de temperatura: %.2f\nNumero de dias nos quais a temperatura foi inferior a temperatura media: %d", menor, maior, media, count);
}