#include <stdio.h>
#include <string.h>
int main()
{

    char password[20];
    printf("Create your password: ");
    scanf("%s", password);

    int length = strlen(password);
    int Uppercase = 0;
    int digit = 0;
    int special = 0;

    char specialcharacters[] = "!@#$%";

    for (int i = 0; i < length; i++)
    {
        char pass = password[i];
        if (pass >= 'A' && pass <= 'Z')
        {
            Uppercase++;
        }

        if (pass >= '0' && pass <= '9')
        {
            digit++;
        }

        for (int j = 0; j < strlen(specialcharacters); j++)
        {
            if (pass == specialcharacters[j])
            {
                special++;
            }
        }
    }

    if (length >= 8 && Uppercase >= 1 && digit >= 1 && special >= 1)
    {
        printf("Strong password. It follows all the rules.");
    }
    else
        printf("Please choose a strong password. It does not follow the rules.\n");
        if(Uppercase==0){
            printf("It lacks uppercase\n");
        }
        if(digit==0){
            printf("It lacks digit\n");
        }

        if(special==0){
            printf("It lacks special character\n");
        }
    return 0;
}
