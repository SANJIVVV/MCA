/* 26MX217 | CO2: Data Representation and Manipulation
Topics: arrays, strings, pointers, dynamic memory, function pointers,
structures/unions/enums, file handling. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Student { int roll; char name[30]; };
int add(int a,int b) { return a+b; }
int main(void) {
    int n; scanf("%d",&n); if(n<=0 || n>100) return 1;
    int *a=calloc((size_t)n,sizeof *a); if(!a) return 1;
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    int sum=0; for(int i=0;i<n;i++) sum+=*(a+i);
    printf("sum=%d\n",sum); free(a);
    char word[50]; scanf("%49s",word);
    printf("length=%zu\n",strlen(word));
    struct Student s={217,"Sanjiv"};
    int (*operation)(int,int)=add;
    printf("%d %s callback=%d\n",s.roll,s.name,operation(4,5));
    FILE *fp=fopen("student.txt","w");
    if(fp){fprintf(fp,"%d %s\n",s.roll,s.name);fclose(fp);}
    return 0;
}