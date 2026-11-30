/* Program 113: search element using pointer */
#include <stdio.h>
int main(){int a[]={10,20,30,40,50},*p=a,n,i,found=0;printf("Enter element to search: ");scanf("%d",&n);for(i=0;i<5;i++)if(*(p+i)==n){found=1;break;}if(found)printf("Element found");else printf("Element not found");return 0;}
