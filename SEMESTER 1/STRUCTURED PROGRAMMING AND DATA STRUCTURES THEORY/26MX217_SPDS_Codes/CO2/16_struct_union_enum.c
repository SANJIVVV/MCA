#include <stdio.h>
enum Status{NEW,ACTIVE,DONE};struct Student{int roll;char name[30];enum Status status;};
int main(void){struct Student s={217,"Sanjiv",ACTIVE};printf("%d %s %d\n",s.roll,s.name,s.status);return 0;}