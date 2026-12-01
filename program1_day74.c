/*Q124: Write a program to take two filenames from the user – a source file
and a destination file. Copy all the content from the source file to the
destination file using fgetc() and fputc().

Sample Test Cases:
Input 1:
source.txt
destination.txt
Output 1:
File copied successfully.

Input 2:
input.txt
output.txt
Output 2:
File copied successfully.

*/
#include <stdio.h>
int main()
{
	FILE *source,*destination;
	char s[100],d[100],ch;
	scanf("%s",s);
	scanf("%s",d);
	source=fopen(s,"r");
	if(source==NULL)
	{
		printf("Source file not found");
		return 0;
	}
	destination=fopen(d,"w");
	while((ch=fgetc(source))!=EOF)
	{
		fputc(ch,destination);
	}
	fclose(source);
	fclose(destination);
	printf("File copied successfully.");
	return 0;
}
