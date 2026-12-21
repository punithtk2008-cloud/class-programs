#include<stdio.h>
float area(float r);
void main()
{
float r,x;
printf("Enter the radius\n");
scanf("%f",&r);
x=area(r);
printf("Area ofcircle= %f\n",x);
}
float area(float r)
{
float x;
x=3.142*r*r;
return x;
}
