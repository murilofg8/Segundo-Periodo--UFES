#include <stdio.h>

int main() {
    FILE *arquivo;
    int vetor[100];
    int i;

    for (i = 0; i < 100; i++) {
        vetor[i] = i + 1;
    }

    arquivo = fopen("vetor.bin", "wb");

    if (arquivo == NULL) {
        printf("Erro ao criar o arquivo.\n");
        return 1;
    }

    fwrite(vetor, sizeof(int), 100, arquivo);

    fclose(arquivo);

    printf("Vetor gravado com sucesso.\n");

    return 0;
}
