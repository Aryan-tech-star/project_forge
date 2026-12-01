/*Q113: Write a program to find the kth smallest element in an array.

Sample Test Cases:
Input 1:
10
10 5 4 3 48 6 2 33 53 10
4
Output 1:
5

Input 2:
6
7 10 4 3 20 15
3
Output 2:
7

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
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(a[i]>a[j])
			{
				t=a[i];
				a[i]=a[j];
				a[j]=t;
			}
		}
	}
	printf("%d",a[k-1]);
	return 0;
}
