/* Program 89: extern storage class */
#include <stdio.h>
int a=20;
int main(){extern int a;printf("Value = %d",a);return 0;}
