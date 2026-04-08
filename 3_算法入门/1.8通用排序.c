#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void swap(char *arr,int i,int j,int size)//char *地址,i j表示下标,size表示单个值的长度
{
	char temp[size];
	memcpy(temp,arr+i*size,size);
	memcpy(arr+i*size,arr+j*size,size);
	memcpy(arr+j*size,temp,size);
}

//快速排序的分区函数
int partition(
		void *base,//泛用数组
		int low,
		int high,
		size_t size,//单个字节大小
		int(*cmp)(const void*,const void*))
{
	int i=low;
	int j=high;
	char *arr = (char*)base;//用*arr来存储void *base表地址值
	char pivot[size];//基准值(mid) 存值必须用数组了......
	memcpy(pivot,arr+low*size,size);//取第一个数为基准值
	while(i<j)
	{
		while(i<j && (cmp(pivot,arr+j*size)<0))j--;
		while(i<j && (cmp(pivot,arr+i*size)>=0))i++;
		if(i<j)
			swap(arr,i,j,size);
	}
	swap(arr,low,i,size);
	return i;
}

void quick_sort(
		void *base,
		int low,
		int high,
		size_t size,
		int (*cmp)(const void*,const void*))
{
	if(low<high)
	{
		char *arr=(char *)base;
		int i=partition(arr,low,high,size,cmp);
		quick_sort(base,low,i-1,size,cmp);
		quick_sort(base,i+1,high,size,cmp);
	}
}

//测试:一般要用makefile的
typedef struct
{
	char name[20];
	int score;
	int age;
}Student;

//多级排序 先按分数再按年龄
int cmp_student(const void*a,const void*b){
	const Student *s1 = (const Student*)a;
	const Student *s2 = (const Student*)b;
	if(s1->score != s2->score)
		return s2->score - s1->score;
	    //如果s2比s1分数大就交换,分数从高到低排序
	return s1->age - s2->age;
	//如果s1年龄比s2大则交换，年龄从小到大
}

//普通排序
int cmp_int(const void *a,const void *b)
{
	return *(int *)a-*(int *)b;
}


int main()
{
	int arr[]={1,6,7,2,9,4,3};
	int n=sizeof(arr)/sizeof(arr[0]);
	quick_sort(arr,0,n-1,sizeof(int),cmp_int);
	printf("排序结果(整数)\n");
	for(int i=0;i<n;i++)
		printf("%d ",arr[i]);
	printf("\n\n");

	Student stu[]=
	{
		{"E",88,18},
		{"A",67,18},
		{"D",94,18},
		{"B",67,16},
		{"C",71,17}
	};

	int m=sizeof(stu)/sizeof(stu[0]);
	quick_sort(stu,0,m-1,sizeof(Student),cmp_student);
	printf("结构体排序:\n");
	for(int i=0;i<m;i++)
		printf("%s分数%d\t年龄:%d\n",stu[i].name,stu[i].score,stu[i].age);
	return 0;
}
