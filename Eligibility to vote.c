#include<stdio.h>
int main()
{
	int age;
	printf("Enter the age of a person: ");
	if(scanf("%d",&age)!=1)
	{
		printf("Please enter a valid number");
	}
	else if(age<0)
	{
		printf("Please enter valid age");
	}
	else if(age>=18)
	{
		printf("The person is eligible to vote");
	}
	else
	{
		printf("The person is not eligible to vote");
	}
	return 0;
}
