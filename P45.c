#include<stdio.h>
void main() {
int x = 4; float y = 5.5; //A void pointer
void *ptr;
ptr = &x;
printf("Integer variable is = %d", *( (int*) ptr) ); //type 
casting
ptr = &y;
printf("\nFloat variable is= %f", *( (float*) ptr) );
