#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter a no.");
	scanf("%d",&a);
	
	printf("enter a no. ");
	scanf("%d",&b);
    
	printf("before swapping %d and %d\n",a,b);
    c=a;
	a=b;
	b=c;
	
	printf("after swapping %d and %d ",a,b);
	
	return 0;
}

