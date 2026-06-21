#include <stdio.h>
#include <stdlib.h>

int main()
{
    int maior;
    int i, j;
    int linhaMaior, colunaMaior;
    int matriz[4][4];

    printf("Digite os valores da matriz:\n");
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            scanf("%d", &matriz[i][j]);
        }
    }

    maior = matriz[0][0];
    linhaMaior = 0;
    colunaMaior = 0;

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            if (matriz[i][j] > maior)
            {
                maior = matriz[i][j];
                linhaMaior = i;
                colunaMaior = j;
            }
        }
    }

    printf("\nMatriz informada:\n");

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nMaior valor: %d\n", maior);
    printf("Posicao: linha %d, coluna %d\n", linhaMaior, colunaMaior);

    system("PAUSE");

    return 0;
}