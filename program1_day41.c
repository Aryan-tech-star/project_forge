/*Q81: Write a program to count characters in a string without using built-in length functions.

Sample Test Cases:
Input 1:
hello
Output 1:
5

Input 2:
programming
Output 2:
11

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0,c=0;
	scanf("%s",str);
	while(str[i]!='\0')
	{
		c++;
		i++;
	}
	printf("%d",c);
	return 0;
}