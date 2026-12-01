/*Q78: Write a program to find the sum of main diagonal elements for a square matrix.

Sample Test Cases:
Input 1:
3
1 2 3
4 5 6
7 8 9
Output 1:
15

Input 2:
2
10 20
30 40
Output 2:
50

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100][100],sum=0;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<n;i++)
	{
		sum=sum+a[i][i];
	}
	printf("%d",sum);
	return 0;
}