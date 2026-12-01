/*Q73: Write a program to find the sum of each row of a matrix and store it in an array.

Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
6 15

Input 2:
3 2
10 20
30 40
50 60
Output 2:
30 70 110

*/
#include <stdio.h>
int main()
{
	int r,c,i,j,a[100][100],sum[100];
	scanf("%d %d",&r,&c);
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<r;i++)
	{
		sum[i]=0;
		for(j=0;j<c;j++)
		{
			sum[i]=sum[i]+a[i][j];
		}
	}
	for(i=0;i<r;i++)
	{
		printf("%d ",sum[i]);
	}
	return 0;
}