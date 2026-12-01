/*Q127: Write a program that reads text from input.txt, converts all lowercase
letters to uppercase, and writes the result to output.txt.

Sample Test Cases:
Input 1:
input.txt contains:
Hello World

Output 1:
output.txt contains:
HELLO WORLD

Input 2:
input.txt contains:
C programming is easy

Output 2:
output.txt contains:
C PROGRAMMING IS EASY

*/
#include <stdio.h>
int main()
{
	FILE *input,*output;
	char ch;
	input=fopen("input.txt","r");
	if(input==NULL)
	{
		printf("File not found");
		return 0;
	}
	output=fopen("output.txt","w");
	while((ch=fgetc(input))!=EOF)
	{
		if(ch>='a' && ch<='z')
		{
			ch=ch-32;
		}
		fputc(ch,output);
	}
	fclose(input);
	fclose(output);
	printf("File converted successfully.");
	return 0;
}
