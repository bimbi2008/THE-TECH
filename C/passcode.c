#include<stdio.h>
#include<string.h>

int main()
{
    char password[50];

    printf("Enter your password: ");
    scanf("%49s", password);
    
    if (strlen(password)>=8)
    {
        printf("Password length: VALID\n");
        printf("Password meets the minimum length requirement!\n");
    }
    else{
        printf("<<<Weak Password>>>\n");
        printf("Use atleast 8 characters\n");
    }
    return 0;
}
