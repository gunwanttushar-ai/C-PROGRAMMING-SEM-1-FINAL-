/* Program 117: pointer subtraction */
#include <stdio.h>
int main(){int a[]={10,20,30,40,50},*p=&a[4],*q=&a[1];printf("Difference = %td",p-q);return 0;}
