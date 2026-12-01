/*Q116: Write a program to find two distinct indices whose elements add up to the target.
Print -1 -1 if no solution exists.

Sample Test Cases:
Input 1:
4
2 7 11 15
9
Output 1:
0 1

Input 2:
3
3 2 4
6
Output 2:
1 2

Input 3:
2
3 3
6
Output 3:
0 1

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],target;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&target);
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(a[i]+a[j]==target)
			{
				printf("%d %d",i,j);
				return 0;
			}
		}
	}
	printf("-1 -1");
	return 0;
}
