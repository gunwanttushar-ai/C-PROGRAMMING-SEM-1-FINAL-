/* Program 109: largest array element pointer */
#include <stdio.h>
int main(){int a[5],*p=a,i,max;printf("Enter 5 elements: ");for(i=0;i<5;i++)scanf("%d",p+i);max=*p;for(i=1;i<5;i++)if(*(p+i)>max)max=*(p+i);printf("Largest = %d",max);return 0;}
