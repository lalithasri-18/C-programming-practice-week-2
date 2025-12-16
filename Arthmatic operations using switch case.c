#include<stdio.h>
int main()
{
	char operator;
	int a,b;
	printf("Enter an operator: ");
	scanf("%c",&operator);
	printf("Enter the values of a and b: \n");
	scanf("%d%d",&a,&b);
	switch(operator)
	{
		case'+': printf("Sum = %d",a+b);
		break;
		case'-': printf("Difference = %d",a-b);
		break;
		case'*': printf("Product = %d",a*b);
		break;
		case'/': printf("Quotient = %d",a/b);
		break;
		case'%': printf("Remainder = %d",a%b);
		break;
		default: printf("Please enter correct operator and values");
	}
	return 0;
}
