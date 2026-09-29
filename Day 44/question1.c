// Q87. Count spaces, digits, and special characters in a string.

#include <stdio.h>

int main()
{
    char str[100], ch;
    int i = 0, spaces = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    while (str[i] != '\0')
    {
        ch = str[i];

        if (ch == ' ')
            spaces++;
        else if (ch >= '0' && ch <= '9')
            digits++;
        else if (!((ch >= 'a' && ch <= 'z') ||
                   (ch >= 'A' && ch <= 'Z')))
            special++;

        i++;
    }

    printf("Spaces = %d\n", spaces);
    printf("Digits = %d\n", digits);
    printf("Special characters = %d", special);

    return 0;
}