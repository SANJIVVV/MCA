#include <stdio.h>
#define N 5
int main(void){int s[N],top=-1;s[++top]=10;s[++top]=20;printf("Pop=%d\n",s[top--]);return 0;}