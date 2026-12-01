/*Q60: Write a program to count positive, negative, and zero elements in an array.

Sample Test Cases:
Input 1:
5
1 -2 0 4 -5
Output 1:
Positive = 2
Negative = 2
Zero = 1

Input 2:
6
5 0 -3 0 8 2
Output 2:
Positive = 3
Negative = 1
Zero = 2

*/
#include <stdio.h>
int main()
{
	int n,i,a[100],pos=0,neg=0,zero=0;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(a[i]>0)
		{
			pos++;
		}
		else if(a[i]<0)
		{
			neg++;
		}
		else
		{
			zero++;
		}
	}
	printf("Positive = %d\n",pos);
	printf("Negative = %d\n",neg);
	printf("Zero = %d",zero);
	return 0;
}