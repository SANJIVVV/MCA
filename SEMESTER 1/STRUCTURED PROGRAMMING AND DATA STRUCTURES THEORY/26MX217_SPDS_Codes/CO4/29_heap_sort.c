#include <stdio.h>
void down(int a[],int n,int i){int m=i,l=2*i+1,r=l+1;if(l<n&&a[l]>a[m])m=l;if(r<n&&a[r]>a[m])m=r;if(m!=i){int t=a[i];a[i]=a[m];a[m]=t;down(a,n,m);}}
int main(void){int a[]={4,10,3,5,1},n=5;for(int i=n/2-1;i>=0;i--)down(a,n,i);for(int i=n-1;i>0;i--){int t=a[0];a[0]=a[i];a[i]=t;down(a,i,0);}for(int i=0;i<n;i++)printf("%d ",a[i]);return 0;}