// Q84. Convert lowercase letters to uppercase without built-in functions.

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    while (str[i] != '\0')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;

        i++;
    }

    printf("Uppercase string: %s", str);

    return 0;
}