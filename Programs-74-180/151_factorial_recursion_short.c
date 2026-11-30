/* Program 151: factorial recursion short */
#include <stdio.h>
int f(int n){return n==0?1:n*f(n-1);}
int main(){printf("%d",f(5));return 0;}
