/*Q97: Write a program to print the initials of a name.

Sample Test Cases:
Input 1:
Dhruv Kumar Sharma
Output 1:
D K S

Input 2:
Rahul Dev
Output 2:
R D

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0;
	fgets(str,100,stdin);
	printf("%c",str[0]);
	while(str[i]!='\0')
	{
		if(str[i]==' ' && str[i+1]!=' ')
		{
			printf(" %c",str[i+1]);
		}
		i++;
	}
	return 0;
}
