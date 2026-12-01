/*Q57: Write a program to find the sum of array elements.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
Output 1:
150

Input 2:
4
1 2 3 4
Output 2:
10

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],sum=0;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		sum=sum+a[i];
	}
	printf("%d",sum);
	return 0;
}