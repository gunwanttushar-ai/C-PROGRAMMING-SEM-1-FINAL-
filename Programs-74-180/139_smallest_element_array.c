/* Program 139: smallest element array */
#include <stdio.h>
int main(){int a[]={4,8,2},min=a[0],i;for(i=1;i<3;i++)if(a[i]<min)min=a[i];printf("Smallest = %d",min);return 0;}
