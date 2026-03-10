#include <stdio.h>

//十进制:D 二进制:B 八进制:O 十六进制:H

void DitB(int n,int *B)//十转二,位运算,二进制32位
{
	unsigned int num=(unsigned int)n;
	int j=0;
	for(int i=31;i>=0;i--)
		B[j++]=((num & (1U << n)) ? 0 : 1); //B正常,从0-31正常显示
}


void BitO(int *B,int *O)//二转八,主要用于展示二进制转其他位(必须要2的次方)
{
	int j=0;//八进制16位
	for(int i=0;i<16;i++)//为何从左到右
	{
		int sum=0;//每三位总和
		int c=1;  //c是计算1 2 4的,如果更高,比如16(2^4),则是1 2 4 8
		for(int k=0;k<3;k++)
		{
			if(j>=16)  //如果超出无法配对,则直接退出,即多余部分按0处理
				break;
			sum+=B[j++]*c; //1*c(2*2*1) + 1*c(2*1) + 1*c(1)
			c*=2;
		}
		O[i]=sum;
	}
}

void DitH(int n,int *H)//用while累除实现,无法处理负数,负数是基于二进制补码与对应进制的平方关系,用方法二的二转n实现的
{
	//十六进制16位
	H=+15;
	while(n!=0)
	{
		*H=n%16;
		n/=16;
		H--;
	}
}



int main()
{
	int B[32]={};
	int O[16]={};
	int H[16]={};
	int n=0;
	printf("请输入要转换的数据:");
	scanf("%d",&n);
	DitB(n,B);
	BitO(B,O);
	DitH(n,H);
	printf("该数据的二进制:");
	for(int i=0;i<32;i++)
		printf("%d",B[i]);
	printf("\n该数据的八进制是:");
	for(int i=0;i<16;i++)
		printf("%d",O[i]);
	if(n<0)
		printf("\n十六进制暂时不支持负数显示");
	else
	{
		printf("\n该数据的十六进制是:");
		printf("0x");
		for(int i=0;i<16;i++)
		{
			if(H[i]<10)
				printf("%d",H[i]);
			else
				printf("%c",H[i]+'A'-10);
		}
	}
	return 0;
}
