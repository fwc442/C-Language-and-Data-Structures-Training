#include <stdio.h>
#include <stdlib.h>

int cmpfunc(const void *a,const void *b)
{
	return (*(int *)a - *(int *)b);
}

int main()
{
	int arr[10]={1,5,9,3,7,8,4,6,2};
	
	printf("排列前顺序:");
	for(int i=0;i<10;i++)
		printf("%d ",arr[i]);
	printf("\n");

	qsort(arr,10,sizeof(*arr),cmpfunc);

	printf("排列后顺序:");
	for(int i=0;i<10;i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
