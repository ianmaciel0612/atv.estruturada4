#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define TAM 100

int main() {
    char entrada[TAM];

    /* Fila A (fila simples de char) */
    char filaA[TAM];
    int inicioA = 0, fimA = 0;

    /* Fila B (fila circular de inteiros) */
    int filaB[TAM];
    int inicioB = 0, fimB = 0, contadorB = 0;

    int i;

    printf("Digite uma sequencia de caracteres: ");
    fgets(entrada, TAM, stdin);

    /* Remove o '\n' deixado pelo fgets */
    entrada[strcspn(entrada, "\n")] = '\0';

    /* Percorre a string e distribui os caracteres */
    for (i = 0; entrada[i] != '\0'; i++) {

        if (isdigit(entrada[i])) {
            /* Converte o caractere para número */
            if (contadorB < TAM) {
                filaB[fimB] = entrada[i] - '0';
                fimB = (fimB + 1) % TAM;
                contadorB++;
            }
        }
        else if (isalpha(entrada[i])) {
            /* Enfileira a letra na fila A */
            filaA[fimA] = entrada[i];
            fimA++;
        }
        /* Outros caracteres são ignorados */
    }

    /* Desenfileira a fila B */
    printf("\nConteudo da fila B (numeros): ");
    while (contadorB > 0) {
        printf("%d ", filaB[inicioB]);
        inicioB = (inicioB + 1) % TAM;
        contadorB--;
    }

    /* Desenfileira a fila A */
    printf("\nConteudo da fila A (letras): ");
    while (inicioA < fimA) {
        printf("%c ", filaA[inicioA]);
        inicioA++;
    }

    printf("\n");

    return 0;
}