/*Q85: Write a program to reverse a string.

Sample Test Cases:
Input 1:
hello
Output 1:
olleh

Input 2:
program
Output 2:
margorp

*/
#include <stdio.h>
int main()
{
	char str[100],t;
	int i=0,j;
	scanf("%s",str);
	while(str[i]!='\0')
	{
		i++;
	}
	j=i-1;
	i=0;
	while(i<j)
	{
		t=str[i];
		str[i]=str[j];
		str[j]=t;
		i++;
		j--;
	}
	printf("%s",str);
	return 0;
}
