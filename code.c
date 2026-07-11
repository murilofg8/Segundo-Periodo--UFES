#include <stdio.h>
int main()
{
    int i, j = 0, k, a, b, n, opcao = 0;
    printf("qual tipo de intercalagem de vetor voce deseja? (1-mesmo tamanho)(2-tamanho diferentes)\n");
    scanf("%d", &opcao);
    if (opcao == 1)
    {
        printf("digite o tamanho dos seus vetores: ");
        scanf("%d", &n);
        int vetor1[n], vetor2[n];
        for (i = 0; i < n; i++)
        {
            printf("digite o %dº numero do 1º vetor: ", i + 1);
            scanf("%d", &vetor1[i]);
        }

        for (i = 0; i < n; i++)
        {
            printf("digite o %dº numero do 2º vetor: ", i + 1);
            scanf("%d", &vetor2[i]);
        }
        int vetorfinal[2 * n];
        for (i = 0; i < n; i++)
        {
            vetorfinal[j] = vetor1[i];
            j++;
            vetorfinal[j] = vetor2[i];
            j++;
        }
        for (i = 0; i < 2 * n; i++)
        {
            printf("%d\n", vetorfinal[i]);
        }
    }

    else
    {
        printf("digite o temanho do seu 1º vetor: ");
        scanf("%d", &a);
        printf("digite o temanho do seu 2º vetor: ");
        scanf("%d", &b);
        int vetor1[a], vetor2[b];
        for (i = 0; i < a; i++)
        {
            printf("digite o %dº numero do 1º vetor: ", i + 1);
            scanf("%d", &vetor1[i]);
        }
        for (i = 0; i < b; i++)
        {
            printf("digite o %dº numero do 2º vetor: ", i + 1);
            scanf("%d", &vetor2[i]);
        }
        int vetorfinal[a + b];
        i = 0, j = 0, k = 0;
        while (i < a && j < b)
        {
            vetorfinal[k] = vetor1[i];
            k++;
            vetorfinal[k] = vetor2[j];
            k++, i++, j++;
        }
        while (i < a)
        {
            vetorfinal[k] = vetor1[i];
            k++, i++;
        }
        while (j < b)
        {
            vetorfinal[k] = vetor2[j];
            k++, j++;
        }
        for (i = 0; i < a + b; i++)
        {
            printf("%d\n", vetorfinal[i]);
        }
    }
}
