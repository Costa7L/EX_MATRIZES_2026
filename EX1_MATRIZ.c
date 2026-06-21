#include <stdio.h>
#include <stdlib.h>

int main()
{
    int A[3][3], B[3][3], C[3][3];
    int i, j;

    printf("Digite os valores da matriz A:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nDigite os valores da matriz B:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nMatriz A:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d", A[i][j]);
        }

        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d", B[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz C (SOMA):\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d", C[i][j]);
        }
        printf("\n");
    }

    system("PAUSE");

    return 0;
}