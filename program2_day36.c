/*Q72: Write a program to find the sum of all elements in a matrix.

Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
21

Input 2:
2 2
10 20
30 40
Output 2:
100

*/
#include <stdio.h>
int main()
{
	int r,c,i,j,a[100][100],sum=0;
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
			sum=sum+a[i][j];
		}
	}
	printf("%d",sum);
	return 0;
}