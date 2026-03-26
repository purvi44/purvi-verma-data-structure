#include<stdio.h>
#include<string.h>
int main()
{
	char a[10];
	int i;
	printf("enter a string: ");
	gets(a);
	
	i=strlen(a);
	printf("length=%d",a);
	return 0;
}

