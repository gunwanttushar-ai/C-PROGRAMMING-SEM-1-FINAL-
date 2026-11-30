/* Program 97: if else preprocessor */
#include <stdio.h>
#define NUM 10
int main(){
#if NUM > 5
printf("Number is greater than 5");
#else
printf("Number is not greater than 5");
#endif
return 0;}
