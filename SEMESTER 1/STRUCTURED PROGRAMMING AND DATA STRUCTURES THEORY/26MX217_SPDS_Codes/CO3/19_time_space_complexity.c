#include <stdio.h>
int main(void){int n,count=0;scanf("%d",&n);for(int i=0;i<n;i++)count++;printf("Iterations=%d; Time O(n), extra space O(1)\n",count);return 0;}