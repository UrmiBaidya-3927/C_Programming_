// LINEAR SEARCH
//w.c.p to perform linear search
#include<stdio.h>
int main()
{
	int n,i,key,found=0,arr[50];
	printf("enter the size of array:");
	scanf("%d",&n);
	printf("enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("enter the key value to search:");
	scanf("%d",&key);
	for(i=0;i<n;i++){
		if(arr[i]==key){
			printf("found element%d\n",i+1);
		}
		found=1;
		break;
	}
	if(found==0){
		printf("element not found%d\n");
	}
	return 0;
}
