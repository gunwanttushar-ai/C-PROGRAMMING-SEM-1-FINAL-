/* Program 146: swap using pointers */
#include <stdio.h>
int main(){int a=5,b=10,t,*p=&a,*q=&b;t=*p;*p=*q;*q=t;printf("%d %d",a,b);return 0;}
