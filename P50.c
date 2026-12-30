#include<stdio.h>
void main()
{ int a[10]={11,13,15,17};
 int *ptr;
 int i;
 ptr=a;
 for(i=0;i<4;i++)
 {
 printf("%d\t",a[i]);
 printf("%d\n",&a[i]);
 printf("%d\t",*ptr);
 printf("%d\n",ptr);
 ptr++;
 }
