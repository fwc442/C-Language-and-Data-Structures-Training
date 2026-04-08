#include <stdio.h>

void swap(int *a,int *b)
{
	int temp=0;
	temp=*a;
	*a=*b;
	*b=temp;
}

int sqort_once(int *arr,int low,int high)
{
	int i=low;
	int j=high;
	int mid=arr[i];

	while(i<j)
	{
		while(i<j && arr[j]>mid)j--;
		while(i<j && arr[i]<=mid)i++;
		if(i<j)
			swap(arr+i,arr+j);
	}
	swap(arr+low,arr+i);
	return i;
}

void sqort(int *arr,int low,int high)
{
	if(low<high)
	{
		int mid=sqort_once(arr,low,high);
		sqort(arr,low,mid-1);
		sqort(arr,mid+1,high);
	}
}
