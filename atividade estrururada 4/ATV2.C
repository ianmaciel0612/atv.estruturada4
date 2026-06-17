#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define TAM 100

int main() {
    char entrada[TAM];
    char fila[TAM];
    char pilha[TAM];

    int inicio = 0, fim = 0;
    int topo = -1;
    int i;

    printf("Digite uma sequencia de caracteres: ");
    fgets(entrada, TAM, stdin);

    /* Remove o '\n' do fgets, se existir */
    entrada[strcspn(entrada, "\n")] = '\0';

    /* Enfileira todos os caracteres */
    for (i = 0; entrada[i] != '\0'; i++) {
        fila[fim] = entrada[i];
        fim++;
    }

    /* Desenfileira e empilha */
    while (inicio < fim) {
        if (isalpha(fila[inicio])) {
            pilha[++topo] = tolower(fila[inicio]);
        } else {
            pilha[++topo] = fila[inicio];
        }

        inicio++;
    }

    /* Desempilha e exibe o resultado */
    printf("\nResultado:\n");

    while (topo >= 0) {
        printf("%c", pilha[topo]);
        topo--;
    }

    printf("\n");

    return 0;
}