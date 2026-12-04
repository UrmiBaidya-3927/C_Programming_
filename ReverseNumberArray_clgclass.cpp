/*write a c prgrm to reverse an array*/
#include<stdio.h>
int main()
{
	int arr[5]={10,20,30,40,50};
	int i,temp;
	for(i=0;i<5/2;i++)
	{
		temp=arr[i];
		arr[i]=arr[5-1-i];
		arr[5-1-i]=temp;
	}
	printf("reversed array:");
	for(i=0;i<5;i++)
	printf("%d",arr[i]);
	return 0;
}
