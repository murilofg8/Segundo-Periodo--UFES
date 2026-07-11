#include <stdio.h>

struct Pessoa {
    char nome[50];
    int idade;
};

int main() {
    FILE *arquivo;
    struct Pessoa p;
    int i;

    arquivo = fopen("pessoas.bin", "rb");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        fread(&p, sizeof(struct Pessoa), 1, arquivo);

        printf("Pessoa %d\n", i + 1);
        printf("Nome: %s\n", p.nome);
        printf("Idade: %d\n\n", p.idade);
    }

    fclose(arquivo);

    return 0;
}
