/*Q119: Write a program to find the repeated element in an integer array.
Only one element will be repeated.

Sample Test Cases:
Input 1:
4
1 3 3 4
Output 1:
3

Input 2:
3
1 2 2
Output 2:
2

Input 3:
5
0 4 1 1 5
Output 3:
1

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],count[100]={0};
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		if(count[a[i]]==1)
		{
			printf("%d",a[i]);
			return 0;
		}
		count[a[i]]++;
	}
	return 0;
}
