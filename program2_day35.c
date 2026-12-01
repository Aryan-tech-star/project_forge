/*Q70: Write a program to rotate an array to the right by k positions.

Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
4 5 1 2 3

Input 2:
6
10 20 30 40 50 60
3
Output 2:
40 50 60 10 20 30

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],k,t;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&k);
	k=k%n;
	for(i=1;i<=k;i++)
	{
		t=a[n-1];
		for(j=n-1;j>0;j--)
		{
			a[j]=a[j-1];
		}
		a[0]=t;
	}
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}