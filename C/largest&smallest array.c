#include<stdio.h>
int main()
{
	int a[50],n,i,large,small;
	printf("Enter number of Elements:");
	scanf("%d",&n);
	printf("Enter %d elements:\n",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	large=small=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]>large)
		large=a[i];
		if(a[i]<small)
		small=a[i];
	}
	printf("Largest element=%d\n",large);
	printf("Smallest number=%d",small);
	return 0;
}
