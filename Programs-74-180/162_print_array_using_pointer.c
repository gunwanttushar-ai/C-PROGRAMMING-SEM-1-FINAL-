/* Program 162: print array using pointer */
#include <stdio.h>
int main(){int a[]={1,2,3},*p=a,i;for(i=0;i<3;i++)printf("%d ",*(p+i));return 0;}
