#include <stdio.h>
#include <stdlib.h>

void pxu(int *arr,int n)
{
	int temp=0;
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-1-i;j++)
		{
			if(arr[j]>arr[j+1])
			{
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
}

int main()
{
	int arr[10]={1,5,9,3,7,8,4,6,2};
	for(int i=0;i<10;i++)
		printf("%d ",arr[i]);
	printf("\n");

	pxu(arr,10);

	for(int i=0;i<10;i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;

}
