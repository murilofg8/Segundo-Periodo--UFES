#include <stdio.h>

struct Usuario {
    char nome[50];
    int idade;
};

int main() {
    FILE *arquivo;
    struct Usuario u;

    printf("Digite o nome: ");
    scanf("%s", u.nome);

    printf("Digite a idade: ");
    scanf("%d", &u.idade);

    arquivo = fopen("usuario.bin", "wb");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    fwrite(&u, sizeof(struct Usuario), 1, arquivo);

    fclose(arquivo);

    printf("Dados gravados com sucesso.\n");

    return 0;
}
