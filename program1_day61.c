/*Q111: Write a program to find the first negative integer in each subarray of size k.
If no negative element exists in a window, print 0.

Sample Test Cases:
Input 1:
5
-8 2 3 -6 10
2
Output 1:
-8 0 -6 -6

Input 2:
8
12 -1 -7 8 -15 30 16 28
3
Output 2:
-1 -1 -7 -15 -15 0

Input 3:
4
12 1 3 5
3
Output 3:
0 0

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],k,first;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&k);
	for(i=0;i<=n-k;i++)
	{
		first=0;
		for(j=i;j<i+k;j++)
		{
			if(a[j]<0)
			{
				first=a[j];
				break;
			}
		}
		printf("%d ",first);
	}
	return 0;
}