#include <stdio.h>
#include <stdlib.h>

void pxu(int *arr,int n)
{
	int temp,k=0;
	for(int i=0;i<n-1;i++)
	{
		k=i;
		for(int j=i;j<n;j++)
		{
			if(arr[k]>arr[j])
				k=j;
		}

		if(k!=i)
		{
			temp=arr[i];
			arr[i]=arr[k];
			arr[k]=temp;
		}
	}
}

int main()
{
	int arr[10]={1,5,9,3,7,8,4,6,2,0};

	for(int i=0;i<10;i++)
		printf("%d ",arr[i]);
	printf("\n");

	pxu(arr,10);

	for(int i=0;i<10;i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;

}
