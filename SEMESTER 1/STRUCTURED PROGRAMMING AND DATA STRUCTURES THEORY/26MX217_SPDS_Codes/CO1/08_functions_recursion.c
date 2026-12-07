#include <stdio.h>
long long fact(int n){return n<=1?1:n*fact(n-1);}
int main(void){int n;scanf("%d",&n);if(n<0||n>20)return 1;printf("%lld\n",fact(n));return 0;}