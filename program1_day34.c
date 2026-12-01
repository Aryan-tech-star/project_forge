/*Q67: Write a program to insert an element in an array at a given position.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
25
3
Output 1:
10 20 25 30 40 50

Input 2:
4
1 2 3 4
10
2
Output 2:
1 10 2 3 4

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],x,pos;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&x);
	scanf("%d",&pos);
	for(i=n;i>=pos;i--)
	{
		a[i]=a[i-1];
	}
	a[pos-1]=x;
	n++;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}