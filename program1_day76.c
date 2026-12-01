/*Q126: Write a program to ask the user for a filename and check if it exists.
If the file exists, display its content. Otherwise, print an error message.

Sample Test Cases:
Input 1:
sample.txt
Output 1:
File opened successfully.
Hello World

Input 2:
nofile.txt
Output 2:
Error: File does not exist!

*/
#include <stdio.h>
int main()
{
	FILE *fp;
	char filename[100],str[100];
	scanf("%s",filename);
	fp=fopen(filename,"r");
	if(fp==NULL)
	{
		printf("Error: File does not exist!");
		return 0;
	}
	printf("File opened successfully.\n");
	while(fgets(str,100,fp)!=NULL)
	{
		printf("%s",str);
	}
	fclose(fp);
	return 0;
}
