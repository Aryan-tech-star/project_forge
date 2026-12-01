/*Q112: Write a program to find the maximum sum of any contiguous subarray
using Kadane's algorithm.

Sample Test Cases:
Input 1:
7
2 3 -8 7 -1 2 3
Output 1:
11

Input 2:
2
-2 -4
Output 2:
-2

Input 3:
5
5 4 1 7 8
Output 3:
25

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],sum,max;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	sum=a[0];
	max=a[0];
	for(i=1;i<n;i++)
	{
		if(sum+a[i]>a[i])
		{
			sum=sum+a[i];
		}
		else
		{
			sum=a[i];
		}
		if(sum>max)
		{
			max=sum;
		}
	}
	printf("%d",max);
	return 0;
}