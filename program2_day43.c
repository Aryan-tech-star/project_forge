/*Q86: Write a program to check if a string is a palindrome.

Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not Palindrome

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0,j,c=0;
	scanf("%s",str);
	while(str[i]!='\0')
	{
		i++;
	}
	j=i-1;
	i=0;
	while(i<j)
	{
		if(str[i]!=str[j])
		{
			c=1;
			break;
		}
		i++;
		j--;
	}
	if(c==0)
	{
		printf("Palindrome");
	}
	else
	{
		printf("Not Palindrome");
	}
	return 0;
}