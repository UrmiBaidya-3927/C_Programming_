/*write a c prgrm to find a smallest number within a array*/
#include<stdio.h>
int main()
{
	int i,n,mini;
	printf("enter the size of an array:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		int a[n];
		mini=a[0];
		printf("enter the element:");
		scanf("%d",&a[i]);
		if(a[i]<mini)
		{
			mini=a[i];
		}
	}
	printf("smallest=%d",mini);
	return 0;
}
