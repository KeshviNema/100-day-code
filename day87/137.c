//Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
#include <stdio.h>

enum Role {
    ADMIN = 1,
    USER,
    GUEST
};

int main()
{
    enum Role role;

    int choice;

    printf("Select your role:\n");
    printf("1. ADMIN\n");
    printf("2. USER\n");
    printf("3. GUEST\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    role = choice;

    switch(role)
    {
        case ADMIN:
            printf("Welcome Admin! You have full access.");
            break;

        case USER:
            printf("Welcome User! You have limited access.");
            break;

        case GUEST:
            printf("Welcome Guest! You have guest access.");
            break;

        default:
            printf("Invalid role selected!");
    }

    return 0;
}