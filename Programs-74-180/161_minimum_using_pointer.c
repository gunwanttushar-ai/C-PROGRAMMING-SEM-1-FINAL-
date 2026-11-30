/* Program 161: minimum using pointer */
#include <stdio.h>
int main(){int a=5,b=10,*p=&a,*q=&b;printf("%d",*p<*q?*p:*q);return 0;}
