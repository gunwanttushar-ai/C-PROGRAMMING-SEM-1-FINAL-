/* Program 111: reverse array using pointer */
#include <stdio.h>
int main(){int a[5],*p=a,i;printf("Enter 5 elements: ");for(i=0;i<5;i++)scanf("%d",p+i);printf("Reverse array: ");for(i=4;i>=0;i--)printf("%d ",*(p+i));return 0;}
