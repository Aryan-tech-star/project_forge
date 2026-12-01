/*Q79: Write a program to perform diagonal traversal of a matrix.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 3 5 7 6 8 9

Input 2:
2 3
1 2 3
4 5 6
Output 2:
1 2 4 3 5 6

*/
#include <stdio.h>
int main()
{
	int r,c,i,j,k,a[100][100];
	scanf("%d %d",&r,&c);
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(k=0;k<r+c-1;k++)
	{
		for(i=0;i<r;i++)
		{
			j=k-i;
			if(j>=0 && j<c)
			{
				printf("%d ",a[i][j]);
			}
		}
	}
	return 0;
}