/*Q91: Write a program to remove all vowels from a string.

Sample Test Cases:
Input 1:
hello
Output 1:
hll

Input 2:
education
Output 2:
dctn

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0,j=0;
	scanf("%s",str);
	while(str[i]!='\0')
	{
		if(str[i]!='a' && str[i]!='e' && str[i]!='i' && str[i]!='o' && str[i]!='u' &&
		   str[i]!='A' && str[i]!='E' && str[i]!='I' && str[i]!='O' && str[i]!='U')
		{
			str[j]=str[i];
			j++;
		}
		i++;
	}
	str[j]='\0';
	printf("%s",str);
	return 0;
}