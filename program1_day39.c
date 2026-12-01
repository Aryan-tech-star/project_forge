/*Q77: Write a program to check if the elements on the diagonal of a matrix are distinct.

Sample Test Cases:
Input 1:
3
1 2 3
4 5 6
7 8 9
Output 1:
Diagonal elements are distinct

Input 2:
3
1 2 3
4 1 6
7 8 9
Output 2:
Diagonal elements are not distinct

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
		for(j=i+1;j<n;j++)
		{
			if(a[i][i]==a[j][j])
			{
				c=1;
				break;
			}
		}
	}
	if(c==0)
	{
		printf("Diagonal elements are distinct");
	}
	else
	{
		printf("Diagonal elements are not distinct");
	}
	return 0;
}