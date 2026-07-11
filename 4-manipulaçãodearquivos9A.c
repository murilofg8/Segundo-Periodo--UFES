#include <stdio.h>
#include <string.h>

int main() {
    FILE *arquivo;
    char palavra[50];

    arquivo = fopen("entrada.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    while (fscanf(arquivo, "%s", palavra) != EOF) {
        printf("%s - %d letras\n", palavra, (int)strlen(palavra));
    }

    fclose(arquivo);

    return 0;
}
