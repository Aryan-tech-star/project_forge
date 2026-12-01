/*Q44: Write a program to find the sum of the series:
1 + 3/4 + 5/6 + 7/8 + ... up to n terms.

Sample Test Cases:
Input 1:
3
Output 1:
2.58

Input 2:
4
Output 2:
3.46

*/
#include <stdio.h>
int main()
{
	int n,i;
	float sum=1;
	scanf("%d",&n);
	for(i=2;i<=n;i++)
	{
		sum=sum+(float)(2*i-1)/(2*i);
	}
	printf("%.2f",sum);
	return 0;
}