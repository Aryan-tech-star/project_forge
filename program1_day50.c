/*Q99: Write a program to change the date format from dd/04/yyyy to dd-Apr-yyyy.

Sample Test Cases:
Input 1:
15/04/2026
Output 1:
15-Apr-2026

Input 2:
01/04/2025
Output 2:
01-Apr-2025

*/
#include <stdio.h>
int main()
{
	int d,m,y;
	scanf("%d/%d/%d",&d,&m,&y);
	if(m==4)
	{
		printf("%02d-Apr-%d",d,y);
	}
	return 0;
}
