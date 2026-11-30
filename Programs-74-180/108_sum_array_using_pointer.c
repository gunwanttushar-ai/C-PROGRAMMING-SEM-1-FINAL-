/* Program 108: sum array using pointer */
#include <stdio.h>
int main(){int a[5],*p=a,i,sum=0;printf("Enter 5 elements: ");for(i=0;i<5;i++)scanf("%d",p+i);for(i=0;i<5;i++)sum+=*(p+i);printf("Sum = %d",sum);return 0;}
