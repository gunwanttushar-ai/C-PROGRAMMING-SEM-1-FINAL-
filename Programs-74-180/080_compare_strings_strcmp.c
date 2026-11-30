/* Program 80: compare strings strcmp */
#include <stdio.h>
#include <string.h>
int main(){char str1[100],str2[100];printf("Enter two strings: ");scanf("%99s%99s",str1,str2);if(strcmp(str1,str2)==0)printf("Strings are equal");else printf("Strings are not equal");return 0;}
