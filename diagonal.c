#include<stdio.h>
int main()
{
	int a[3][3],i,j;
	printf("enter 9 element :\n");
	
	for(i=0;i<3;i++)
	{
		for (j=0;j<3;j++)
		{
			printf("enter value of A%d%d :",(i+1),(j+1));
			scanf("%d",&a[i][j]);
		}
	}
	printf("diagonal elements : \n");
	for(i=0;i<3;i++)
	{
		printf("%d\n",a[i][2-i]);
	}
	
	return 0;
}
