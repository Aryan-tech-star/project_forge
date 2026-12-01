/*Q92: Write a program to find the first repeating lowercase alphabet in a string.

Sample Test Cases:
Input 1:
programming
Output 1:
r

Input 2:
hello
Output 2:
l

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i,j,c=0;
	scanf("%s",str);
	for(i=0;str[i]!='\0';i++)
	{
		for(j=i+1;str[j]!='\0';j++)
		{
			if(str[i]==str[j])
			{
				printf("%c",str[i]);
				c=1;
				break;
			}
		}
		if(c==1)
		{
			break;
		}
	}
	if(c==0)
	{
		printf("No repeating alphabet");
	}
	return 0;
}
