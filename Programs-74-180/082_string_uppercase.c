/* Program 82: string uppercase */
#include <stdio.h>
#include <ctype.h>
int main(){char s[100];int i=0;printf("Enter a string: ");scanf("%99s",s);while(s[i]){s[i]=toupper((unsigned char)s[i]);i++;}printf("Uppercase = %s",s);return 0;}
