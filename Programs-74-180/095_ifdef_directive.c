/* Program 95: ifdef directive */
#include <stdio.h>
#define TEST
int main(){
#ifdef TEST
printf("TEST is defined");
#endif
return 0;}
