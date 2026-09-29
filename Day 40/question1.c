// Q79. Perform diagonal traversal of a matrix.

#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j, start;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r < 1 || r > 10 || c < 1 || c > 10)
    {
        printf("Invalid matrix size.");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Diagonal traversal: ");

    for (start = 0; start < c; start++)
    {
        i = 0;
        j = start;

        while (i < r && j >= 0)
        {
            printf("%d ", a[i][j]);
            i++;
            j--;
        }
    }

    for (start = 1; start < r; start++)
    {
        i = start;
        j = c - 1;

        while (i < r && j >= 0)
        {
            printf("%d ", a[i][j]);
            i++;
            j--;
        }
    }

    return 0;
}