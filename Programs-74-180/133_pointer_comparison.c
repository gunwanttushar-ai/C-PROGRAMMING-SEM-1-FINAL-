/* Program 133: pointer comparison */
#include <stdio.h>
int main(){int a[]={1,2,3},*p=&a[0],*q=&a[2];printf("%s",p<q?"p is smaller":"q is smaller");return 0;}
