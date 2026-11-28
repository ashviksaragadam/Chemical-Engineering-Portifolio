#include<stdio.h>
int power(int base, int exp)
{
	int result = 1;
	for(int i=1;i<=exp,i++)
	{
		result=result*base
	}
	{
	return result;
	}
	int main()
	{
		 int base, exp;
		 printf("Enter base and exponent:");
		 scanf("%d%d",&base,&exp);
	}
if(exp<0)
printf("Enter a non-negative exponent");
else
printf("Power=%d", power(base,exp));
return 0;
}
