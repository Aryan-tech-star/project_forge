/*Q45: Write a program to find the sum of the series:
2/3 + 4/7 + 6/11 + 8/15 + ... up to n terms.

Sample Test Cases:
Input 1:
3
Output 1:
1.95

Input 2:
4
Output 2:
2.48

*/
#include <stdio.h>
int main()
{
	int n,i;
	float sum=0;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		sum=sum+(float)(2*i)/(4*i-1);
	}
	printf("%.2f",sum);
	return 0;
}