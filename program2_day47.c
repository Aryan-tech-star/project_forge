/*Q94: Write a program to find the longest word in a sentence.

Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

Input 2:
C language is easy
Output 2:
language

*/
#include <stdio.h>
int main()
{
	char str[100],word[100];
	int i=0,j=0,len=0,max=0,start=0;
	fgets(str,100,stdin);
	while(1)
	{
		if(str[i]!=' ' && str[i]!='\n' && str[i]!='\0')
		{
			len++;
		}
		else
		{
			if(len>max)
			{
				max=len;
				start=i-len;
			}
			len=0;
		}
		if(str[i]=='\0')
		{
			break;
		}
		i++;
	}
	for(i=start;i<start+max;i++)
	{
		word[j]=str[i];
		j++;
	}
	word[j]='\0';
	printf("%s",word);
	return 0;
}
