#include<stdio.h>
int main()
{
	int sum=0,i,n;
	printf("enter a number");
	scanf("%d",&n);
	
	for (i=1;i<=n;i++)
	{
		sum = sum+i*i;
		printf(" %d ",sum);
	}
//	printf("sum wil be %d ",sum);
	return 0;
}
