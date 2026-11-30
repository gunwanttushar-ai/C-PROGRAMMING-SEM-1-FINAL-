/* Program 100: swap using pointers */
#include <stdio.h>
int main(){int a,b,temp,*p=&a,*q=&b;printf("Enter two numbers: ");scanf("%d%d",&a,&b);temp=*p;*p=*q;*q=temp;printf("After swapping: %d %d",a,b);return 0;}
