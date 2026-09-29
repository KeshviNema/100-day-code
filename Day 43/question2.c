// Q86. Check whether a string is a palindrome.

#include <stdio.h>

int main()
{
    char str[100];
    int length = 0, i, palindrome = 1;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    while (str[length] != '\0')
        length++;

    for (i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - 1 - i])
            palindrome = 0;
    }

    if (palindrome == 1)
        printf("String is a palindrome.");
    else
        printf("String is not a palindrome.");

    return 0;
}