/*Q104: Write a program to find the pivot integer x such that the sum from 1 to x
is equal to the sum from x to n.

Sample Test Cases:
Input 1:
8
Output 1:
6

Input 2:
1
Output 2:
1

Input 3:
4
Output 3:
-1

*/
#include <stdio.h>
int main()
{
	int n,x,i,left,right,pivot=-1;
	scanf("%d",&n);
	for(x=1;x<=n;x++)
	{
		left=0;
		right=0;
		for(i=1;i<=x;i++)
		{
			left=left+i;
		}
		for(i=x;i<=n;i++)
		{
			right=right+i;
		}
		if(left==right)
		{
			pivot=x;
			break;
		}
	}
	printf("%d",pivot);
	return 0;
}