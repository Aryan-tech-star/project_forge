/*Q102: Write a program to find the index of the smallest element in a sorted array
that is greater than or equal to x.

Sample Test Cases:
Input 1:
7
1 2 8 10 11 12 19
5
Output 1:
2

Input 2:
7
1 2 8 10 11 12 19
20
Output 2:
-1

Input 3:
8
1 1 2 8 10 11 12 19
0
Output 3:
0

Input 4:
8
1 1 2 8 10 11 12 19
2
Output 4:
2

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],x,index=-1;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&x);
	for(i=0;i<n;i++)
	{
		if(a[i]>=x)
		{
			index=i;
			break;
		}
	}
	printf("%d",index);
	return 0;
}
