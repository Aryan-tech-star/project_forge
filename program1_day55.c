/*Q105: Write a program to find the majority element in an array.
The majority element appears strictly more than n/2 times.
Print -1 if no majority element exists.

Sample Test Cases:
Input 1:
3
3 2 3
Output 1:
3

Input 2:
7
2 2 1 1 1 2 2
Output 2:
2

Input 3:
8
2 2 1 1 1 2 2 3
Output 3:
-1

*/
#include <stdio.h>
int main()
{
	int n,i,j,a[100],c,ans=-1;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		c=0;
		for(j=0;j<n;j++)
		{
			if(a[i]==a[j])
			{
				c++;
			}
		}
		if(c>n/2)
		{
			ans=a[i];
			break;
		}
	}
	printf("%d",ans);
	return 0;
}