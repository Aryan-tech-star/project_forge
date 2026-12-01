/*Q95: Write a program to check if one string is a rotation of another.

Sample Test Cases:
Input 1:
abcd
cdab
Output 1:
Rotation

Input 2:
abcd
acbd
Output 2:
Not Rotation

*/
#include <stdio.h>
int main()
{
	char a[100],b[100];
	int i,j,n1=0,n2=0,c,found=0;
	scanf("%s",a);
	scanf("%s",b);
	while(a[n1]!='\0')
	{
		n1++;
	}
	while(b[n2]!='\0')
	{
		n2++;
	}
	if(n1!=n2)
	{
		printf("Not Rotation");
		return 0;
	}
	for(i=0;i<n1;i++)
	{
		c=1;
		for(j=0;j<n1;j++)
		{
			if(a[(i+j)%n1]!=b[j])
			{
				c=0;
				break;
			}
		}
		if(c==1)
		{
			found=1;
			break;
		}
	}
	if(found==1)
	{
		printf("Rotation");
	}
	else
	{
		printf("Not Rotation");
	}
	return 0;
}