/*Q59: Write a program to count even and odd numbers in an array.

Sample Test Cases:
Input 1:
5
1 2 3 4 5
Output 1:
Even = 2
Odd = 3

Input 2:
6
2 4 6 8 9 11
Output 2:
Even = 4
Odd = 2

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],even=0,odd=0;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(a[i]%2==0)
		{
			even++;
		}
		else
		{
			odd++;
		}
	}
	printf("Even = %d\n",even);
	printf("Odd = %d",odd);
	return 0;
}