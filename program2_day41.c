/*Q82: Write a program to print each character of a string on a new line.

Sample Test Cases:
Input 1:
hello
Output 1:
h
e
l
l
o

Input 2:
UPES
Output 2:
U
P
E
S

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0;
	scanf("%s",str);
	while(str[i]!='\0')
	{
		printf("%c\n",str[i]);
		i++;
	}
	return 0;
}