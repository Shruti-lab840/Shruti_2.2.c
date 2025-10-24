#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i;

    printf("Enter a string: ");
    gets(str);

    for (i = 0; i < strlen(str); i++)
     {
        if (str[i] >= 'A' && str[i] <= 'Z')
         {

            str[i] = 'a' + (str[i] - 'A');
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {

            str[i] = 'A' + (str[i] - 'a');
        }
    }

    printf("String in toggle case: %s\n", str);

    return 0;
}
