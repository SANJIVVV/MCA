#include <stdio.h>
int main(void){int a,b;if(scanf("%d%d",&a,&b)!=2||b==0)return 1;printf("%d %.2f\n",a/b,(float)a/b);return 0;}