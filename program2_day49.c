/*Q98: Write a program to print initials of a name with the surname displayed in full.

Sample Test Cases:
Input 1:
Dhruv Kumar Sharma
Output 1:
D K Sharma

Input 2:
Rahul Dev Verma
Output 2:
R D Verma

*/
#include <stdio.h>
int main()
{
	char str[100];
	int i=0,last=0;
	fgets(str,100,stdin);
	printf("%c ",str[0]);
	while(str[i]!='\0')
	{
		if(str[i]==' ')
		{
			last=i+1;
			if(str[i+1]!='\0')
			{
				printf("%c ",str[i+1]);
			}
		}
		i++;
	}
	printf("\b");
	for(i=last;str[i]!='\0' && str[i]!='\n';i++)
	{
		printf("%c",str[i]);
	}
	return 0;
}