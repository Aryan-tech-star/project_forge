/*Q61: Write a program to search for an element in an array using linear search.

Sample Test Cases:
Input 1:
5
10 20 30 40 50
30
Output 1:
Element found at position 3

Input 2:
4
5 10 15 20
25
Output 2:
Element not found

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],key,pos=-1;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
			pos=i+1;
			break;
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