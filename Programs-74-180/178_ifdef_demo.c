/* Program 178: ifdef demo */
#include <stdio.h>
#define A
int main(){
#ifdef A
printf("Defined");
#endif
return 0;}
