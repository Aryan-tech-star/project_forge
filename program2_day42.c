/*Q84: Write a program to convert a lowercase string to uppercase without using built-in functions.

Sample Test Cases:
Input 1:
hello
Output 1:
HELLO

Input 2:
programming
Output 2:
PROGRAMMING

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0;
	scanf("%s",str);
	while(str[i]!='\0')
	{
		if(str[i]>='a' && str[i]<='z')
		{
			str[i]=str[i]-32;
		}
		i++;
	}
	printf("%s",str);
	return 0;
}