/*Q43: Write a program to check if a number is a strong number.

Sample Test Cases:
Input 1:
145
Output 1:
Strong Number

Input 2:
123
Output 2:
Not Strong Number

*/
#include <stdio.h>
int main()
{
	int n,st,t,f,sum=0,i;
	scanf("%d",&n);
	st=n;
	while(st>0)
	{
		t=st%10;
		f=1;
		for(i=1;i<=t;i++)
		{
			f=f*i;
		}
		sum=sum+f;
		st=st/10;
	}
	if(sum==n)
	{
		printf("Strong Number");
	}
	else
	{
		printf("Not Strong Number");
	}
	return 0;
}