#include <stdio.h>
void count(void){static int n=0;printf("%d\n",++n);}
int main(void){const int limit=3;for(int i=0;i<limit;i++)count();return 0;}