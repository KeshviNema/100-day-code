// Q77. Check whether main diagonal elements are distinct.

#include <stdio.h>

int main()
{
    int a[10][10], n, i, j, distinct = 1;

    printf("Enter order of square matrix: ");
    scanf("%d", &n);

    if (n < 1 || n > 10)
    {
        printf("Invalid matrix size.");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i][i] == a[j][j])
                distinct = 0;
        }
    }

    if (distinct == 1)
        printf("Diagonal elements are distinct.");
    else
        printf("Diagonal elements are not distinct.");

    return 0;
}