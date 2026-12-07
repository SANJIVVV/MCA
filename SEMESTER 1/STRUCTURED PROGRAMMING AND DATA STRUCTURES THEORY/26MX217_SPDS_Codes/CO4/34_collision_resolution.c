#include <stdio.h>
#define M 7
int main(void){int t[M];for(int i=0;i<M;i++)t[i]=-1;int a[]={10,17,24,31};for(int k=0;k<4;k++){int h=a[k]%M,i=0;while(i<M&&t[(h+i)%M]!=-1)i++;if(i<M)t[(h+i)%M]=a[k];}for(int i=0;i<M;i++)printf("%d:%d\n",i,t[i]);return 0;}