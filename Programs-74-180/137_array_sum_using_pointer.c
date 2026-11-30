/* Program 137: array sum using pointer */
#include <stdio.h>
int main(){int a[]={2,4,6},*p=a,s=0,i;for(i=0;i<3;i++)s+=*(p+i);printf("Sum = %d",s);return 0;}
