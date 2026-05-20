/*
Escreva um programa em C para contar o número de vogais e consoantes em uma cadeia de
caracteres (vetor de char como string) usando um ponteiro.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>


int main(){
    char *texto = (char*)malloc(333*sizeof(char));
    int vogais=0, consoantes=0;

    scanf("%[^\n]", texto);
    for(int i=0; i<strlen(texto); i++){
        if(tolower(texto[i]) == 'a' || tolower(texto[i]) == 'e' || tolower(texto[i]) == 'i' || tolower(texto[i]) == 'o' || tolower(texto[i]) == 'u'){
            vogais++;
        }
        else if((tolower(texto[i])) == 'b' || tolower(texto[i]) == 'c' || tolower(texto[i]) == 'd' || tolower(texto[i]) == 'f' || tolower(texto[i]) == 'g' || tolower(texto[i]) == 'h' || tolower(texto[i]) == 'j' || tolower(texto[i]) == 'k' || tolower(texto[i]) == 'l' || tolower(texto[i]) == 'm' || tolower(texto[i]) == 'n' || tolower(texto[i]) == 'p' || tolower(texto[i]) == 'q' || tolower(texto[i]) == 'r' || tolower(texto[i]) == 's' || tolower(texto[i]) == 't' || tolower(texto[i]) == 'v' || tolower(texto[i]) == 'w' || tolower(texto[i]) == 'x' || tolower(texto[i]) == 'y' || tolower(texto[i]) == 'z')
        {
            consoantes++;
        }
    }
    printf("Vogais: %d\nConsoantes: %d\n", vogais, consoantes);
    free(texto);
}