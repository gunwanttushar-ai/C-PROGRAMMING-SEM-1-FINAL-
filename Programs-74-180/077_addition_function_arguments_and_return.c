/* Program 77: addition function arguments and return */
#include <stdio.h>
int add(int a,int b){return a+b;}
int main(){int a,b;printf("Enter two numbers: ");scanf("%d%d",&a,&b);printf("Sum = %d",add(a,b));return 0;}
