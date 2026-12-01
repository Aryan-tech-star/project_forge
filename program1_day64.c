/*Q114: Write a program to find the length of the longest substring without repeating characters.

Sample Test Cases:
Input 1:
abcabcbb
Output 1:
3

Input 2:
bbbbb
Output 2:
1

Input 3:
pwwkew
Output 3:
3

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i,j,k,len,max=0,c;
	scanf("%s",str);
	for(i=0;str[i]!='\0';i++)
	{
		for(j=i;str[j]!='\0';j++)
		{
			c=0;
			for(k=i;k<j;k++)
			{
				if(str[k]==str[j])
				{
					c=1;
					break;
				}
			}
			if(c==1)
			{
				break;
			}
			len=j-i+1;
			if(len>max)
			{
				max=len;
			}
		}
	}
	printf("%d",max);
	return 0;
}
