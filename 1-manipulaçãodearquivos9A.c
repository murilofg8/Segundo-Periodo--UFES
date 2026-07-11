#include <stdio.h>

int main() {
    FILE *arquivo;
    char nome[50];
    int idade;

    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    arquivo = fopen("dados.txt", "w");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    fprintf(arquivo, "Nome: %s\n", nome);
    fprintf(arquivo, "Idade: %d\n", idade);

    fclose(arquivo);

    printf("Dados gravados com sucesso.\n");

    return 0;
}
