#include <stdio.h>
#define N 5
int main()
{
int i,
* ptr, sum = 0;
int nums[N] = {1, 2, 3, 4, 5};
for (ptr = nums; ptr < & nums[N]; ++ptr)
 sum += * ptr;
printf("Sum = %d ", sum);
}
