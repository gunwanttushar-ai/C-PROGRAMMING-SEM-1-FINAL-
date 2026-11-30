/* Program 143: undef directive */
#include <stdio.h>
#define X 10
#undef X
int main(){printf("Macro undefined");return 0;}
