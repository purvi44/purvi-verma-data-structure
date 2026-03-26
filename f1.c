#include<stdio.h>
int main()
{
	int a[9],i,sum=0;
	printf("enter 10 values\n");
	for (i=0;i<=10;i++)
	{
		printf("enter value at %d position\t",i+1);
		scanf("%d",&a[i]);
	}
    for (i=0;i<10;i++)
    {
	sum=sum+a[i];
	}
	printf("sum= %d\n",sum);
	return 0;
}

