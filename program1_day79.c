/*Q129: Write a program to read integers from numbers.txt, compute their
sum and average, and print both.

Sample Test Cases:
Input 1:
numbers.txt contains:
10 20 30 40 50

Output 1:
Sum = 150
Average = 30.00

Input 2:
numbers.txt contains:
5 10 15

Output 2:
Sum = 30
Average = 10.00

*/
#include <stdio.h>
int main()
{
	FILE *fp;
	int n,sum=0,count=0;
	float avg;
	fp=fopen("numbers.txt","r");
	if(fp==NULL)
	{
		printf("File not found");
		return 0;
	}
	while(fscanf(fp,"%d",&n)!=EOF)
	{
		sum=sum+n;
		count++;
	}
	avg=(float)sum/count;
	printf("Sum = %d\n",sum);
	printf("Average = %.2f",avg);
	fclose(fp);
	return 0;
}
