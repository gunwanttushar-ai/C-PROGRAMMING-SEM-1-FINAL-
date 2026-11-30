/* Program 142: conditional compilation */
#include <stdio.h>
#define X 5
int main(){
#if X==5
printf("Equal");
#else
printf("Not equal");
#endif
return 0;}
