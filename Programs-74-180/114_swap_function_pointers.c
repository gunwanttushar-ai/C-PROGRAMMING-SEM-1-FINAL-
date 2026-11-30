/* Program 114: swap function pointers */
#include <stdio.h>
void swap(int*a,int*b){int t=*a;*a=*b;*b=t;}
int main(){int a=10,b=20;swap(&a,&b);printf("After swapping: %d %d",a,b);return 0;}
