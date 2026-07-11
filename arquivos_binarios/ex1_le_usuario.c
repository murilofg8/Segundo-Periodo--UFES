#include <stdio.h>

struct Usuario {
    char nome[50];
    int idade;
};

int main() {
    FILE *arquivo;
    struct Usuario u;

    arquivo = fopen("usuario.bin", "rb");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    fread(&u, sizeof(struct Usuario), 1, arquivo);

    printf("Nome: %s\n", u.nome);
    printf("Idade: %d\n", u.idade);

    fclose(arquivo);

    return 0;
}
