/* Program 119: array pointer decrement */
#include <stdio.h>
int main(){int a[]={10,20,30,40,50},*p=&a[4],i;for(i=0;i<5;i++){printf("%d ",*p);p--;}return 0;}
