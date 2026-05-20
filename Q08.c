/*
Escrever um procedimento que preenche uma matriz M(10,10). Faça outros procedimentos que
recebam uma matriz preenchida, realize as trocas indicadas a seguir (um procedimento para cada
uma delas). No final, exiba a matriz resultante das trocas (linha por linha):
(a) a 2ª linha com a 8ª linha
(b) a 4ª coluna com a 10ª coluna
(c) a diagonal principal com a diagonal secundária
(d) a 5ª linha com a 10ª coluna.
Faça um programa que faça as devidas declarações e acione os módulos para exemplificar o seu
uso.
*/

#include <stdio.h>

void preenche(int M[10][10]){
    for(int i=0; i<10; i++){
        for(int j=0; j<10; j++){
            scanf("%d", &M[i][j]);
        }
    }
}

//(a) a 2ª linha com a 8ª linha
void trocaa(int M[10][10]){
    int troca;
    for(int j=0; j<10; j++){
        troca = M[1][j];
        M[1][j] = M[7][j];
        M[7][j] = troca;
    }
}

//(b) a 4ª coluna com a 10ª coluna
void trocab(int M[10][10]){
    int troca;
    for(int j=0; j<10; j++){
        troca = M[j][3];
        M[j][3] = M[j][9];
        M[j][9] = troca;
    }
}


//(c) a diagonal principal com a diagonal secundária
void trocac(int M[10][10]){
    int troca;

    for(int i=0; i<10; i++){
        for(int j=0; j<10; j++){
            if(i==j){
                troca = M[i][j];
                M[i][j] = M[i][9-i];
                M[j][9-i] = troca;
            }
        }
    }

}

//(d) a 5ª linha com a 10ª coluna.
void trocad(int M[10][10]){
    int troca;

    for(int j=0; j<10; j++){
        troca = M[4][j];
        M[4][j] = M[j][9];
        M[j][9] = troca;
    }

    for(int i=0; i<10; i++){
        for(int j=0; j<10; j++){
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int M[10][10];

    preenche(M);

    trocaa(M);

    trocab(M);

    trocac(M);

    trocad(M);
}