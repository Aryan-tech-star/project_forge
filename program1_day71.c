/*Q121: Write a C program that creates a text file named info.txt in write mode.
Take the user's name and age as input and write them to the file using fprintf().
Display a message confirming that the data was successfully saved.

Sample Test Cases:
Input 1:
Dhruv
18
Output 1:
Data saved successfully.

Input 2:
Rahul
20
Output 2:
Data saved successfully.

*/
#include <stdio.h>
int main()
{
	FILE *fp;
	char name[100];
	int age;
	fp=fopen("info.txt","w");
	scanf("%s",name);
	scanf("%d",&age);
	fprintf(fp,"Name: %s\n",name);
	fprintf(fp,"Age: %d",age);
	fclose(fp);
	printf("Data saved successfully.");
	return 0;
}
