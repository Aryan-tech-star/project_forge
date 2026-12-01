/*Q118: Write a program to find the missing number in an array containing
all integers between 0 to n except one.

Sample Test Cases:
Input 1:
4
0 3 2 4
Output 1:
1

Input 2:
3
1 2 3
Output 2:
0

Input 3:
5
0 4 3 1 5
Output 3:
2

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],sum=0,total;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		sum=sum+a[i];
	}
	total=n*(n+1)/2;
	printf("%d",total-sum);
	return 0;
}
