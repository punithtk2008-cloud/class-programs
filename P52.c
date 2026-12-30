#include<stdio.h>
float area(float r); // function declaration
void main()
{
 float r,x;
 printf("Enter the radius\n");
 scanf("%f",&r);
 x=area(r); // function call
 printf("Area ofcircle= %f\n",x);
}
float area(float r) // function defination
{
 float x;
 x=3.142*r*r;
 return x;
}
