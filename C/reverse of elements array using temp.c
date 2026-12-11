#include<stdio.h>
int main()
{
	int a[50],n,i,j,temp;
	printf("Enter number of elements:");
	scanf("%d",&n);
	printf("Enter %d elements:\n",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0,j=n-1;i<j;i++,j--)
	{
		temp=a[i];
		a[i]=a[j];
		a[j]=temp;
	}
	printf("Reserved array:");
	for(i=0;i<n;i++)
	printf("%d",a[i]);
	printf("\n");
	return 0;
}
