/*write a c prgrm to find the second largest and second smallest element in an array without sorting that array*/
#include<stdio.h>
int main()
{
	int a[100],n,i;
	int max,min,smax,smin;
	printf("enter array size:");
	scanf("%d",&n);
	printf("enter elements:\n");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	max=min=a[0];
	smax=-99999;
	smin=99999;
	for(i=0;i<n;i++)
	{
		if(a[i]>max)
		{
			smax=max;
			max=a[i];
		}
		else if(a[i]>smax&&a[i]!=max)
		smax=a[i];
		if(a[i]<min)
		{
			smin=min;
			min=a[i];
		}
		else if(a[i]>smax&&a[i]!=max)
		smax=a[i];
		if(a[i]<min)
		{
			smin=min;
			min=a[i];
		}
		else if(a[i]<smin&&a[i]!=min)
		smin=a[i];
	}
	printf("second largest=%d\n",smax);
	printf("second smallest=%d\n",smin);
	return 0;
}
