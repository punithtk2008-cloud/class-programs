#include<stdio.h>
int add(int a, int b);
void main()
{
 int a,b,sum;
 printf("Enter two numbers\n");
 scanf("%d%d",&a,&b);
 sum=add(a,b);
 printf("The Sum of two numbers=%d\n",sum);
}
int add(int a, int b)
{
 int sum;
 sum=a+b;
 return sum;
}
