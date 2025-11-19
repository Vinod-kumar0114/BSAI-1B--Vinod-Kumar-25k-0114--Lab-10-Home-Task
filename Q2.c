#include <stdio.h>
#include <string.h>
int main()
{
    char email[20];
    printf("Enter your email address: ");
    scanf("%s", email);

    char *att = strchr(email, '@');

    if (att == 0)
    {
        printf("Domain: Invalid email\n");
    }
    else
    {
        char domain[20];
        strcpy(domain, att + 1);
        if (strlen(domain) == 0)
        {
            printf("Domain: Invalid email\n");
        }
        else
        {
            printf("Email: %s   => Domain: %s\n", email, domain);
        }
    }

    return 0;
}