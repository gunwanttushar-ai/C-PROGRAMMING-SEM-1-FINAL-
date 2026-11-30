/* Program 110: smallest array element pointer */
#include <stdio.h>
int main(){int a[5],*p=a,i,min;printf("Enter 5 elements: ");for(i=0;i<5;i++)scanf("%d",p+i);min=*p;for(i=1;i<5;i++)if(*(p+i)<min)min=*(p+i);printf("Smallest = %d",min);return 0;}
