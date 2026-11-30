/* Program 115: array length pointer arithmetic */
#include <stdio.h>
int main(){int a[]={10,20,30,40,50},*start=a,*end=a+5;printf("Number of elements = %td",end-start);return 0;}
