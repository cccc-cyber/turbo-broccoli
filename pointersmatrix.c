#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, m, i, j;
    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &n, &m);
    int **a = (int **)malloc(n * sizeof(int *));
    for (i = 0; i < n; i++)
    {
        a[i] = (int *)malloc(m * sizeof(int));
    }
    printf("Enter elements of the matrix: ");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Original matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("Transposed matrix:\n");
    for (j = 0; j < m; j++)
    {
        for (i = 0; i < n; i++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    // Freeing the allocated memory
    for (i = 0; i < n; i++)
    {
        free(a[i]);
    }
    free(a);
    return 0;
}