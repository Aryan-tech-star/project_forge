/*Q93: Write a program to check if two strings are anagrams of each other.

Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagram

Input 2:
hello
world
Output 2:
Not Anagram

*/
#include <stdio.h>
int main()
{
	char a[100],b[100];
	int i,j,c=0,len1=0,len2=0;
	scanf("%s",a);
	scanf("%s",b);
	while(a[len1]!='\0')
	{
		len1++;
	}
	while(b[len2]!='\0')
	{
		len2++;
	}
	if(len1!=len2)
	{
		printf("Not Anagram");
		return 0;
	}
	for(i=0;i<len1;i++)
	{
		c=0;
		for(j=0;j<len2;j++)
		{
			if(a[i]==b[j])
			{
				b[j]='0';
				c=1;
				break;
			}
		}
		if(c==0)
		{
			printf("Not Anagram");
			return 0;
		}
	}
	printf("Anagram");
	return 0;
}