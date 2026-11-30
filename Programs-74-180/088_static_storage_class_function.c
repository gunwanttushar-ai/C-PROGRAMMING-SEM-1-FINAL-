/* Program 88: static storage class function */
#include <stdio.h>
void display(){static int count=0;count++;printf("%d ",count);}
int main(){display();display();display();return 0;}
