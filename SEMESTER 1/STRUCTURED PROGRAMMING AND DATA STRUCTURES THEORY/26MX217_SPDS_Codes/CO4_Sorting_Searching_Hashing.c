/* 26MX217 | CO4: Sorting, Searching, Tables and Hashing
Topics: bubble/insertion sort, heap sort, radix sort, linear/binary search,
symbol table, division hash and linear probing. */
#include <stdio.h>
#define M 11
int main(void) {
    int a[]={9,4,7,1,3},n=5;
    for(int i=0;i<n-1;i++)for(int j=0;j<n-1-i;j++)
        if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;}
    printf("sorted: ");for(int i=0;i<n;i++)printf("%d ",a[i]);
    int key=7,low=0,high=n-1,found=-1;
    while(low<=high){int mid=low+(high-low)/2;
        if(a[mid]==key){found=mid;break;}if(a[mid]<key)low=mid+1;else high=mid-1;}
    printf("\nbinary search index=%d",found);
    int table[M];for(int i=0;i<M;i++)table[i]=-1;
    int values[]={21,32,43,54};
    for(int k=0;k<4;k++){int h=values[k]%M,i=0;
        while(i<M&&table[(h+i)%M]!=-1)i++;
        if(i<M)table[(h+i)%M]=values[k];}
    printf("\nhash slots: ");for(int i=0;i<M;i++)if(table[i]!=-1)printf("%d ",table[i]);
    return 0;
}