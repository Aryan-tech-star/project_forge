/*Q96: Write a program to reverse each word in a sentence without changing the word order.

Sample Test Cases:
Input 1:
I love programming
Output 1:
I evol gnimmargorp

Input 2:
C language is easy
Output 2:
C egaugnal si ysae

*/
#include <stdio.h>
int main()
{
	char str[100],t;
	int i=0,start=0,end,j;
	fgets(str,100,stdin);
	while(1)
	{
		if(str[i]==' ' || str[i]=='\n' || str[i]=='\0')
		{
			end=i-1;
			j=start;
			while(j<end)
			{
				t=str[j];
				str[j]=str[end];
				str[end]=t;
				j++;
				end--;
			}
			start=i+1;
		}
		if(str[i]=='\0')
		{
			break;
		}
		i++;
	}
	printf("%s",str);
	return 0;
}