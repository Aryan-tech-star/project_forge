/*Q125: Write a program to open an existing file in append mode and allow the
user to enter a new line of text. Append the text at the end without
overwriting existing content.

Sample Test Cases:
Input 1:
Hello World
Output 1:
Text appended successfully.

Input 2:
Welcome to C Programming
Output 2:
Text appended successfully.

*/
#include <stdio.h>
int main()
{
	FILE *fp;
	char str[100];
	fp=fopen("info.txt","a");
	if(fp==NULL)
	{
		printf("File not found");
		return 0;
	}
	fgets(str,100,stdin);
	fprintf(fp,"%s",str);
	fclose(fp);
	printf("Text appended successfully.");
	return 0;
}
