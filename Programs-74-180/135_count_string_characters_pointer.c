/* Program 135: count string characters pointer */
#include <stdio.h>
int main(){char s[]="Hello",*p=s;int n=0;while(*p++)n++;printf("Length = %d",n);return 0;}
