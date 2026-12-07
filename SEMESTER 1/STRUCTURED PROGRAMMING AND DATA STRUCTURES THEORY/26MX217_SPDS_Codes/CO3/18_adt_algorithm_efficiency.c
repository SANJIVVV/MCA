#include <stdio.h>
#define N 5
int s[N],top=-1;void push(int x){if(top<N-1)s[++top]=x;}int pop(void){return top<0?-1:s[top--];}
int main(void){push(10);push(20);printf("Pop=%d\n",pop());return 0;}