/*Q103: Write a program to find the pivot index of an array.

Sample Test Cases:
Input 1:
6
1 7 3 6 5 6
Output 1:
3

Input 2:
3
1 2 3
Output 2:
-1

Input 3:
3
2 1 -1
Output 3:
0

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],total=0,left=0,pivot=-1;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		total=total+a[i];
	}
	for(i=0;i<n;i++)
	{
		if(left==total-left-a[i])
		{
			pivot=i;
			break;
		}
		left=left+a[i];
	}
	printf("%d",pivot);
	return 0;
}