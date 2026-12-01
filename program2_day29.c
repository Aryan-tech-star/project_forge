/*Q58: Write a program to find the maximum and minimum element in an array.

Sample Test Cases:
Input 1:
5
10 20 5 40 30
Output 1:
Maximum = 40
Minimum = 5

Input 2:
4
-5 8 -2 3
Output 2:
Maximum = 8
Minimum = -5

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],max,min;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=a[0];
	min=a[0];
	for(i=1;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
		if(a[i]<min)
		{
			min=a[i];
		}
	}
	printf("Maximum = %d\n",max);
	printf("Minimum = %d",min);
	return 0;
}