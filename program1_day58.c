/*Q108: Write a program to print an array where each element is the product
of all elements of the input array except itself.

Sample Test Cases:
Input 1:
4
1 2 3 4
Output 1:
24 12 8 6

Input 2:
5
-1 1 0 -3 3
Output 2:
0 0 9 0 0

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],ans[100],p;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		p=1;
		for(j=0;j<n;j++)
		{
			if(i!=j)
			{
				p=p*a[j];
			}
		}
		ans[i]=p;
	}
	for(i=0;i<n;i++)
	{
		printf("%d ",ans[i]);
	}
	return 0;
}