/*Q101: Write a program to find the first and last occurrence of a target in a sorted array.

Sample Test Cases:
Input 1:
6
5 7 7 8 8 10
8
Output 1:
3,4

Input 2:
6
5 7 7 8 8 10
6
Output 2:
-1,-1

Input 3:
6
5 7 7 8 8 10
10
Output 3:
5,5

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],target,first=-1,last=-1;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&target);
	for(i=0;i<n;i++)
	{
		if(a[i]==target)
		{
			if(first==-1)
			{
				first=i;
			}
			last=i;
		}
	}
	printf("%d,%d",first,last);
	return 0;
}