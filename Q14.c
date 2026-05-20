/*
Escreva um programa em C para imprimir todas as permutações de um vetor de char usando
ponteiros.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void trocar(char *a, char *b){
    char temp = *a;
    *a = *b;
    *b = temp;
}

void permutar(char *texto, int inicio){
    if(inicio == strlen(texto)){
        printf("%s ", texto);
        return;
    }

    for(int i = inicio; i < strlen(texto); i++){
        trocar(&texto[inicio], &texto[i]);

        permutar(texto, inicio + 1);

        trocar(&texto[inicio], &texto[i]);
    }
}

int main(){
    char *texto = (char*)malloc(333*sizeof(char));

    scanf("%[^\n]", texto);
    permutar(texto, 0);
}