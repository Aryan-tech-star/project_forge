/*Q65: Write a program to search in a sorted array using binary search.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
30
Output 1:
Element found at position 3

Input 2:
5
10 20 30 40 50
60
Output 2:
Element not found

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],key,low,high,mid,pos=-1;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&key);
	low=0;
	high=n-1;
	while(low<=high)
	{
		mid=(low+high)/2;
		if(a[mid]==key)
		{
			pos=mid+1;
			break;
		}
		else if(a[mid]<key)
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	if(pos!=-1)
	{
		printf("Element found at position %d",pos);
	}
	else
	{
		printf("Element not found");
	}
	return 0;
}