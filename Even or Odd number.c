#include<stdio.h>
int main()
{
	int n;
	printf("Enter a number : ");
	if(scanf("%d",&n)!=1)
	{
		printf("Please enter a valid number");
	}
	else if(n%2==0)
	{
		printf("Even number");
	}
	else
	{
		printf("Odd number");
	}
	return 0;
}
