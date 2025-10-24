
#include <stdio.h>
#include <string.h>

int main()
 {
    char str[100], rev[100];

    printf("Enter a string: ");
    gets(str);

    strcpy(rev, str);
    strrev(rev);

    printf("Reversed string: %s\n", rev);

    return 0;
}
