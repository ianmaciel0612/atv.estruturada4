#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int fila[TAM];
int inicio = 0;
int fim = 0;
int quantidade = 0;

/* Funcao para enfileirar */
int enfileirar(int valor) {
    if (quantidade == TAM) {
        return 0; // fila cheia
    }

    fila[fim] = valor;
    fim = (fim + 1) % TAM;
    quantidade++;

    return 1;
}

/* Funcao para desenfileirar */
int desenfileirar(int *valor) {
    if (quantidade == 0) {
        return 0; // fila vazia
    }

    *valor = fila[inicio];
    inicio = (inicio + 1) % TAM;
    quantidade--;

    return 1;
}

int main() {
    int opcao;
    int numero;
    int valor;

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Enfileirar um valor inteiro nao nulo\n");
        printf("2 - Desenfileirar um valor e mostrar o dobro\n");
        printf("3 - Desenfileirar tudo e mostrar os valores\n");
        printf("4 - Encerrar o programa\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                printf("Digite um valor inteiro diferente de zero: ");
                scanf("%d", &numero);

                if (numero == 0) {
                    printf("Valor invalido! Digite um numero diferente de zero.\n");
                } else {
                    if (enfileirar(numero)) {
                        printf("Valor enfileirado com sucesso!\n");
                    } else {
                        printf("Fila cheia!\n");
                    }
                }
                break;

            case 2:
                if (desenfileirar(&valor)) {
                    printf("Valor desenfileirado (dobro): %d\n", valor * 2);
                } else {
                    printf("Fila vazia!\n");
                }
                break;

            case 3:
                if (quantidade == 0) {
                    printf("Fila vazia!\n");
                } else {
                    printf("Valores desenfileirados:\n");

                    while (desenfileirar(&valor)) {
                        printf("%d ", valor);
                    }

                    printf("\n");
                }
                break;

            case 4:
                printf("Programa encerrado!\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 4);

    return 0;
}