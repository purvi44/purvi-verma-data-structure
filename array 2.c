#include<stdio.h>;
void main()
{
int LA[] = {1,3,5,6,7,8,9};
int n = 7;
int i,j,k;

printf("The original array elements are ");
for(i = 0; i&lt;n; i++)
printf(""A[%d] = %d \n"", i, LA[i]);
printf("enter k to delete element :");
scanf(&quot;%d&quot;,&amp;k);
for(j = k; j&lt;n; j++) {
LA[j] = LA[j+1];
}
n=n-1;
printf(&quot;The array elements after deletion :\n&quot;);
for(i = 0; i&lt;n; i++)
printf(&quot;LA[%d] = %d \n&quot;, i, LA[i]);
}
