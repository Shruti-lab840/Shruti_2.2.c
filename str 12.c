#include <stdio.h>
#include <string.h>

int main()
{
    char str[200];
    int i;
    int a = 0, e = 0, i_count = 0, o = 0, u = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (i = 0; i < strlen(str); i++)
     {
        switch (str[i])
        {
            case 'a': case 'A': a++;
            case 'e': case 'E': e++;
            case 'i': case 'I': i_count++;
            case 'o': case 'O': o++;
            case 'u': case 'U': u++;
        }
    }

    printf("\nFrequency of vowels:\n");
    printf("A/a: %d\n", a);
    printf("E/e: %d\n", e);
    printf("I/i: %d\n", i_count);
    printf("O/o: %d\n", o);
    printf("U/u: %d\n", u);

    return 0;
}
