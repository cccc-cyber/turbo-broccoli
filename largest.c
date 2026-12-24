#include <stdio.h>

int main()
{
    int a[100][100], sum, i, j, n, m;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &n, &m);

    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {sum=a[i][0];                 // reset for every row
        for (j = 1; j < m; j++)
        {
            sum=sum+a[i][j];
        }
        printf("The sum of elements in row %d is %d\n", i + 1, sum);
    }

    return 0;
}
