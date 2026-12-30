#include <stdio.h>
void main()
{
 int x = 6; 
 int N = 4;
 int *ptr1, *ptr2;
 ptr1 = &N; // stores address of N
 ptr2 = &x; // stores address of x
 printf(" ptr1 = %u, ptr2 = %u\n", ptr1, ptr2);
 x = ptr1 - ptr2;
 printf("Subtraction= %d\n", x);
 }
