/*Q109: Write a program to find the maximum sum of all subarrays of size k.

Sample Test Cases:
Input 1:
4
100 200 300 400
2
Output 1:
700

Input 2:
9
1 4 2 10 23 3 1 0 20
4
Output 2:
39

Input 3:
4
100 200 300 400
1
Output 3:
400

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],k,sum,max;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&k);
	max=0;
	for(i=0;i<=n-k;i++)
	{
		sum=0;
		for(j=i;j<i+k;j++)
		{
			sum=sum+a[j];
		}
		if(i==0 || sum>max)
		{
			max=sum;
		}
	}
	printf("%d",max);
	return 0;
}