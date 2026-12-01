/*Q110: Write a program to find the maximum element in each subarray of size k.

Sample Test Cases:
Input 1:
9
1 2 3 1 4 5 2 3 6
3
Output 1:
3 3 4 5 5 5 6

Input 2:
5
5 1 3 4 2
1
Output 2:
5 1 3 4 2

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],k,max;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&k);
	for(i=0;i<=n-k;i++)
	{
		max=a[i];
		for(j=i+1;j<i+k;j++)
		{
			if(a[j]>max)
			{
				max=a[j];
			}
		}
		printf("%d ",max);
	}
	return 0;
}