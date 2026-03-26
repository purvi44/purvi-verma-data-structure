#include<stdio.h>
#include<string.h>
int main()
{
	char a[10],b[10];
	int i,j=0,f=0;
	printf("enter a string: ");
	gets(a);
	for(i=strlen(a)-1;i>=0;i--)
	{
		b[j]=a[i];
		j++;
	}
	   b[j]='\0';
	  /* puts(a);
	   puts(b);*/
	
	if(strlen(a)!=strlen(b))
	{
		f=1;
	}
	else
	{
		for (i=0;i<strlen(a);i++)
		{
			if (a[i]!=b[i])
			{
				f=1;
				break;
			}
		}
	}
	if (f==0)
	{
		printf("string are palindrome ");
	}
	else
	{
		printf("string are not palindrome ");
	}
	return 0;
}
