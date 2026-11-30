/* Program 101: pointer to pointer */
#include <stdio.h>
int main(){int a=10,*p=&a,**q=&p;printf("Value = %d",**q);return 0;}
