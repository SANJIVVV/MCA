#include <stdio.h>
int add(int a,int b){return a+b;}
int main(void){int (*fn)(int,int)=add;printf("%d\n",fn(12,8));return 0;}