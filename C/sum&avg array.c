#include<stdio.h>
int main()
{
	int a[50],n,sum=0,i;
	float avg;
	printf("Enter the number of Elements:");
	scanf("%d",&n);
	printf("Enter %d elements:\n",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	sum=sum+a[i];
	avg=(float)sum/n;
	printf("sum=%d\n",sum);
	printf("Average=%2f\n",avg);
	return 0;
}

