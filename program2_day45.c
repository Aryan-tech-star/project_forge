/*Q90: Write a program to toggle case of each character in a string.

Sample Test Cases:
Input 1:
Hello
Output 1:
hELLO

Input 2:
ProGraM
Output 2:
pROgRAm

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
		else if(str[i]>='A' && str[i]<='Z')
		{
			str[i]=str[i]+32;
		}
		i++;
	}
	printf("%s",str);
	return 0;
}
