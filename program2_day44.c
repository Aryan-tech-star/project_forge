/*Q88: Write a program to replace spaces with hyphens in a string.

Sample Test Cases:
Input 1:
Hello World
Output 1:
Hello-World

Input 2:
I love C programming
Output 2:
I-love-C-programming

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0;
	fgets(str,100,stdin);
	while(str[i]!='\0')
	{
		if(str[i]==' ')
		{
			str[i]='-';
		}
		i++;
	}
	printf("%s",str);
	return 0;
}
