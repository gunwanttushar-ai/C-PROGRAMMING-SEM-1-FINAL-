/* Program 112: copy array using pointers */
#include <stdio.h>
int main(){int a[]={1,2,3,4,5},b[5],i;for(i=0;i<5;i++)*(b+i)=*(a+i);printf("Copied array: ");for(i=0;i<5;i++)printf("%d ",b[i]);return 0;}
