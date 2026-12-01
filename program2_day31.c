/*Q62: Write a program to reverse an array without taking extra space.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
Output 1:
50 40 30 20 10

Input 2:
4
1 2 3 4
Output 2:
4 3 2 1

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],t;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n/2;i++)
	{
		t=a[i];
		a[i]=a[n-i-1];
		a[n-i-1]=t;
	}
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}