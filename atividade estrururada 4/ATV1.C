#include <stdio.h>
#include <stdlib.h>

#define TAM 100

int main() {
    int fila[TAM];
    int inicio = 0, fim = 0;
    int opcao, numero, i;

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Enfileirar um numero inteiro positivo\n");
        printf("2 - Desenfileirar tudo e imprimir apenas os multiplos de 2\n");
        printf("3 - Terminar o programa\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:
                if (fim == TAM) {
                    printf("Fila cheia!\n");
                } else {
                    printf("Digite um numero inteiro positivo: ");
                    scanf("%d", &numero);

                    if (numero > 0) {
                        fila[fim] = numero;
                        fim++;
                        printf("Numero enfileirado com sucesso!\n");
                    } else {
                        printf("Digite apenas numeros positivos!\n");
                    }
                }
                break;

            case 2:
                if (inicio == fim) {
                    printf("Fila vazia!\n");
                } else {
                    printf("\nMultiplos de 2 encontrados na fila:\n");

                    while (inicio < fim) {
                        if (fila[inicio] % 2 == 0) {
                            printf("%d ", fila[inicio]);
                        }
                        inicio++;
                    }

                    printf("\nFila esvaziada.\n");

                    /* Reinicia a fila */
                    inicio = 0;
                    fim = 0;
                }
                break;

            case 3:
                printf("Programa encerrado!\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 3);

    return 0;
}