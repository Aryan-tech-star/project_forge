/*Q76: Write a program to check if a matrix is symmetric.

Sample Test Cases:
Input 1:
3
1 2 3
2 4 5
3 5 6
Output 1:
Symmetric

Input 2:
3
1 2 3
4 5 6
7 8 9
Output 2:
Not Symmetric

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100][100],c=0;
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
		for(j=0;j<n;j++)
		{
			if(a[i][j]!=a[j][i])
			{
				c=1;
				break;
			}
		}
	}
	if(c==0)
	{
		printf("Symmetric");
	}
	else
	{
		printf("Not Symmetric");
	}
	return 0;
}