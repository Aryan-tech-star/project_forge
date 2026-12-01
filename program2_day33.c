/*Q66: Write a program to insert an element in a sorted array at the appropriate position.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
25
Output 1:
10 20 25 30 40 50

Input 2:
4
2 4 6 8
10
Output 2:
2 4 6 8 10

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
	pos=n;
	for(i=0;i<n;i++)
	{
		if(x<a[i])
		{
			pos=i;
			break;
		}
	}
	for(i=n;i>pos;i--)
	{
		a[i]=a[i-1];
	}
	a[pos]=x;
	n++;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}