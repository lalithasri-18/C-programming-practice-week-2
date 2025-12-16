#include<stdio.h>
int main()
{
	int n;
	printf("Enter a number : ");
	if(scanf("%d",&n)!=1)
	{
		printf("Invalid input!, Please enter an integer");
	}
	else if(n>0)
	{
		printf("The number is positive");
	}
	else if(n==0)
	{
		printf("The number is equal to zero");
	}
	else
	{
		printf("The number is negative");
	}
	return 0;
}
