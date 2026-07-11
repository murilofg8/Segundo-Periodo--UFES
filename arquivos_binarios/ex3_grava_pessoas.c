#include <stdio.h>

struct Pessoa {
    char nome[50];
    int idade;
};

int main() {
    FILE *arquivo;
    struct Pessoa p;
    int i;

    arquivo = fopen("pessoas.bin", "wb");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        printf("Pessoa %d\n", i + 1);

        printf("Nome: ");
        scanf("%s", p.nome);

        printf("Idade: ");
        scanf("%d", &p.idade);

        fwrite(&p, sizeof(struct Pessoa), 1, arquivo);
    }

    fclose(arquivo);

    printf("Pessoas cadastradas com sucesso.\n");

    return 0;
}
