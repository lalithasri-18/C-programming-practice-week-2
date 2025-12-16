#include<stdio.h>
int main()
{
	int n,i=1;
	long long fact=1;
	printf("Enter the value of n: ");
	scanf("%d",&n);
	if(n<0)
	{
		printf("Factorial is not defined for negative integers");
		return 0;
	}
	while(i<=n)
	{
		fact=fact*i;
		i++;
	}
	printf("Factorial = %lld\n", fact);
	return 0;
}
