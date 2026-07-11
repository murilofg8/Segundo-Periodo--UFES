#include <stdio.h>

int main() {
    FILE *arquivo;
    int vetor[100];
    int i;

    arquivo = fopen("vetor.bin", "rb");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    fread(vetor, sizeof(int), 100, arquivo);

    for (i = 0; i < 100; i++) {
        printf("%d ", vetor[i]);
    }

    printf("\n");

    fclose(arquivo);

    return 0;
}
