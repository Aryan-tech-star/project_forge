/*Q69: Write a program to find the second largest element in an array.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
Output 1:
40

Input 2:
6
12 35 1 10 34 35
Output 2:
34

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],max,second;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=a[0];
	second=-1;
	for(i=1;i<n;i++)
	{
		if(a[i]>max)
		{
			second=max;
			max=a[i];
		}
		else if(a[i]>second && a[i]!=max)
		{
			second=a[i];
		}
	}
	printf("%d",second);
	return 0;
}