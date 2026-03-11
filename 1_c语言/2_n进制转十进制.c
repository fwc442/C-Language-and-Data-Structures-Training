#include <stdio.h>

int main()
{
	int j_zhi=0,i=0,m=1;
	int n=0;
	char l;//用于输入
	int arr[64]={};
	int sum;//十进制输出

	printf("请输入进制:");
	scanf("%d",&j_zhi);
	getchar();
	printf("请输入对应进制数字,注意字母大写:");
	while((l=getchar())!='\n')
	{
		n=l;
		if(n>=48 && n<=57)
			n-=48;
		else
			n=n-65+10;
		arr[i++]=n;
	}

	for(int k=i-1;k>=0;k--)
	{
		sum=sum+arr[k]*m;
		m*=j_zhi;
	}
	printf("转换后:%d",sum);
	return 0;
}
