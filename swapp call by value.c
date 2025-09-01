#include<stdio.h>
int swap(int a,int b);
int main()
{
	int a=4 , b=5;
	swap(a,b);
}
int swap(int a, int b)
{
	int c;
	c=a;
	a=b;
	b=c;
	return 0;
}
