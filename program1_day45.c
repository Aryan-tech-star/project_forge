/*Q89: Write a program to count frequency of a given character in a string.

Sample Test Cases:
Input 1:
programming
m
Output 1:
2

Input 2:
hello
l
Output 2:
2

*/
#include <stdio.h>
int main()
{
	char str[100],ch;
	int i=0,c=0;
	scanf("%s",str);
	scanf(" %c",&ch);
	while(str[i]!='\0')
	{
		if(str[i]==ch)
		{
			c++;
		}
		i++;
	}
	printf("%d",c);
	return 0;
}