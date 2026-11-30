/* Program 94: undef macro */
#include <stdio.h>
#define VALUE 10
#undef VALUE
int main(){printf("Macro VALUE is undefined");return 0;}
