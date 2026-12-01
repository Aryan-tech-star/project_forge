/*Q75: Write a program to add two matrices.

Sample Test Cases:
Input 1:
2 2
1 2
3 4
5 6
7 8
Output 1:
6 8
10 12

Input 2:
2 3
1 2 3
4 5 6
6 5 4
3 2 1
Output 2:
7 7 7
7 7 7

*/
#include <stdio.h>
int main()
{
	int r,c,i,j,a[100][100],b[100][100],sum[100][100];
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
		for(j=0;j<c;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			sum[i][j]=a[i][j]+b[i][j];
		}
	}
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",sum[i][j]);
		}
		printf("\n");
	}
	return 0;
}