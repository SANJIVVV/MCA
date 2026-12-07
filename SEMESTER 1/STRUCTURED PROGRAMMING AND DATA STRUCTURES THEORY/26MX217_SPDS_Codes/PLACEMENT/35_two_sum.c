#include <stdio.h>
int main(void){int a[]={2,7,11,15},target=9;for(int i=0;i<4;i++)for(int j=i+1;j<4;j++)if(a[i]+a[j]==target){printf("%d %d\n",i,j);return 0;}puts("No pair");return 0;}