/*Q71: Write a program to read and print a matrix.

Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
1 2 3
4 5 6

Input 2:
3 2
10 20
30 40
50 60
Output 2:
10 20
30 40
50 60

*/
#include <stdio.h>
int main()
{
	int r,c,i,j,a[100][100];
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
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}