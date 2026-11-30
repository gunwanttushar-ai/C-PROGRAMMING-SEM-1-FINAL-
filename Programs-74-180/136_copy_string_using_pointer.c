/* Program 136: copy string using pointer */
#include <stdio.h>
int main(){char a[]="Hello",b[20],*p=a;int i=0;while((b[i++]=*p++));printf("%s",b);return 0;}
