/* Program 120: multiply using pointers */
#include <stdio.h>
int main(){int a,b,*p=&a,*q=&b;printf("Enter two numbers: ");scanf("%d%d",p,q);printf("Product = %d",(*p)*(*q));return 0;}
