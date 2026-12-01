/*Q64: Write a program to find the digit that occurs the most times in an integer number.

Sample Test Cases:
Input 1:
122333
Output 1:
3

Input 2:
4555566
Output 2:
5

*/
#include <stdio.h>
int main()
{
	int n,t,d,i,a[10]={0},max=0,digit=0;
	scanf("%d",&n);
	t=n;
	while(t>0)
	{
		d=t%10;
		a[d]++;
		t=t/10;
	}
	for(i=0;i<10;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
			digit=i;
		}
	}
	printf("%d",digit);
	return 0;
}