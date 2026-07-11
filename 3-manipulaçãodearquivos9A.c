#include <stdio.h>

int main() {
    FILE *arquivo;
    int i;

    arquivo = fopen("multiplos7.txt", "w");

    if (arquivo == NULL) {
        printf("Erro ao criar o arquivo.\n");
        return 1;
    }

    for (i = 7; i <= 94365; i += 7) {
        fprintf(arquivo, "%d\n", i);
    }

    fclose(arquivo);

    printf("Arquivo criado com sucesso.\n");

    return 0;
}
