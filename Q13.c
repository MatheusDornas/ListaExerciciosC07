/*
Escreva um programa em C para imprimir um vetor de caracteres ao contrário usando um
ponteiro.
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char *texto = (char*)malloc(333*sizeof(char));

    scanf("%[^\n]", texto);
    for(int i=strlen(texto); i>=0; i--){
        printf("%c", texto[i]);
    }
    free(texto);
}