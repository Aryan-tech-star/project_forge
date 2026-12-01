/*Q87: Write a program to count spaces, digits, and special characters in a string.

Sample Test Cases:
Input 1:
Hello 123!
Output 1:
Spaces = 1
Digits = 3
Special Characters = 1

Input 2:
C Code @ 2026
Output 2:
Spaces = 3
Digits = 4
Special Characters = 1

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0,space=0,digit=0,special=0;
	fgets(str,100,stdin);
	while(str[i]!='\0')
	{
		if(str[i]==' ')
		{
			space++;
		}
		else if(str[i]>='0' && str[i]<='9')
		{
			digit++;
		}
		else if(!((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z') || str[i]=='\n'))
		{
			special++;
		}
		i++;
	}
	printf("Spaces = %d\n",space);
	printf("Digits = %d\n",digit);
	printf("Special Characters = %d",special);
	return 0;
}
