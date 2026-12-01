/*Q123: Write a program to read a text file and count the total number of
characters, words, and lines.

Sample Test Cases:
Input 1:
input.txt contains:
Hello World
C Programming

Output 1:
Characters = 26
Words = 4
Lines = 2

Input 2:
input.txt contains:
Welcome to C

Output 2:
Characters = 13
Words = 3
Lines = 1

*/
#include <stdio.h>
int main()
{
	FILE *fp;
	char ch;
	int characters=0,words=0,lines=0,inword=0;
	fp=fopen("input.txt","r");
	if(fp==NULL)
	{
		printf("File not found");
		return 0;
	}
	while((ch=fgetc(fp))!=EOF)
	{
		characters++;
		if(ch=='\n')
		{
			lines++;
		}
		if(ch==' ' || ch=='\n' || ch=='\t')
		{
			inword=0;
		}
		else if(inword==0)
		{
			words++;
			inword=1;
		}
	}
	if(characters>0)
	{
		lines++;
	}
	printf("Characters = %d\n",characters);
	printf("Words = %d\n",words);
	printf("Lines = %d",lines);
	fclose(fp);
	return 0;
}
