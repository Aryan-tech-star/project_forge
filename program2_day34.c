/*Q68: Write a program to delete an element from an array.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
3
Output 1:
10 20 40 50

Input 2:
4
1 2 3 4
2
Output 2:
1 3 4

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],pos;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&pos);
	for(i=pos-1;i<n-1;i++)
	{
		a[i]=a[i+1];
	}
	n--;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}