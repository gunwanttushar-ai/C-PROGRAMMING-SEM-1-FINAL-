// Program 182: Reverse a string
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, length;

    printf("Enter a word: ");
    scanf("%99s", str);

    length = (int)strlen(str);

    printf("Reversed string = ");
    for (i = length - 1; i >= 0; i--)
        printf("%c", str[i]);

    return 0;
}
