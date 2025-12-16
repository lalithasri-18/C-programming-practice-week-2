#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter the lengths of the sides of the triangle a,b,c respectively : \n");
	scanf("%d%d%d",&a,&b,&c);
	if((a==b)&&(b==c)&&(c==a))
	{
		printf("Equilateral triangle");
	}
	else if(a==b||b==c||a==c)
	{
		printf("Isosceles triangle");
	}
	else
	{
		printf("scalene triangle");
	}
	return 0;
}
