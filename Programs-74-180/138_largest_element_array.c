/* Program 138: largest element array */
#include <stdio.h>
int main(){int a[]={4,8,2},max=a[0],i;for(i=1;i<3;i++)if(a[i]>max)max=a[i];printf("Largest = %d",max);return 0;}
