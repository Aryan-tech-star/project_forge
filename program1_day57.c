/*Q107: Write a program to find the previous greater element for each element of an array.
Use brute force approach (nested loops).

Sample Test Cases:
Input 1:
4
1 3 2 4
Output 1:
-1, -1, 3, -1

Input 2:
5
6 8 0 1 3
Output 2:
-1, -1, 8, 8, 8

Input 3:
4
1 2 3 5
Output 3:
-1, -1, -1, -1

Input 4:
4
5 4 3 1
Output 4:
-1, 5, 4, 3

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],prev;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		prev=-1;
		for(j=i-1;j>=0;j--)
		{
			if(a[j]>a[i])
			{
				prev=a[j];
				break;
			}
		}
		printf("%d",prev);
		if(i<n-1)
		{
			printf(", ");
		}
	}
	return 0;
}