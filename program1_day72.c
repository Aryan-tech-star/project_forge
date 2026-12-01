/*Q122: Write a C program to open an existing file info.txt and read its contents
using fgets(). Print all the lines to the console until EOF is reached.

Sample Test Cases:
Input 1:
info.txt contains:
Name: Dhruv
Age: 18

Output 1:
Name: Dhruv
Age: 18

Input 2:
info.txt contains:
Name: Rahul
Age: 20

Output 2:
Name: Rahul
Age: 20

*/
#include <stdio.h>
int main()
{
	FILE *fp;
	char str[100];
	fp=fopen("info.txt","r");
	if(fp==NULL)
	{
		printf("File not found");
		return 0;
	}
	while(fgets(str,100,fp)!=NULL)
	{
		printf("%s",str);
	}
	fclose(fp);
	return 0;
}
