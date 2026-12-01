/*Q100: Write a program to print all sub-strings of a string.

Sample Test Cases:
Input 1:
abc
Output 1:
a
ab
abc
b
bc
c

Input 2:
ab
Output 2:
a
ab
b

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i,j,k,n=0;
	scanf("%s",str);
	while(str[n]!='\0')
	{
		n++;
	}
	for(i=0;i<n;i++)
	{
		for(j=i;j<n;j++)
		{
			for(k=i;k<=j;k++)
			{
				printf("%c",str[k]);
			}
			printf("\n");
		}
	}
	return 0;
}