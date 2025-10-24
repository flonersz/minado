#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LINHAS 10
#define COLUNAS 10
#define TOTAL_MINAS 15

void zerar(int campo[LINHAS][COLUNAS]) {
    int i, j;
    for(i = 0; i < LINHAS; i++) {
        for(j = 0; j < COLUNAS; j++) {
            campo[i][j] = 0;
            printf("%d\t", campo[i][j]);
        }
        printf("\n");
        printf("\n");
    }
}

void coloca_mina(int campo[LINHAS][COLUNAS]) {
    srand(time(NULL));
    int i, j;

    for(i = 0; i < 15; i++) {
        int linha = 1 + rand() % LINHAS;
        int coluna = 1+ rand() % COLUNAS;
        campo[linha][coluna] = 1;
        printf("%2d, %2d\n", linha, coluna);
    }
    for(i = 0; i < LINHAS; i++) {
        for(j = 0; j < COLUNAS; j++) {
            printf("%d\t", campo[i][j]);
        }
        printf("\n");
        printf("\n");
    }
}

void play(int campo[LINHAS][COLUNAS]) {

    int jogada1;
    int jogada2;


    while (campo[jogada1][jogada2] != 1) {
            printf("Digite uma coordenada X:\n");
            scanf("%d", &jogada1);
            printf("Digite uma coordenada Y:\n");
            scanf("%d", &jogada2);
    }
    printf("Você explodiu a bomba\n");

}



int main() {
    int campo[LINHAS][COLUNAS];
    zerar(campo);
    coloca_mina(campo);
    play(campo);
}

