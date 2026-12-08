#include<stdio.h>
main()
{
	int a[32],n,i=0,j;
	printf("enter number:");
	scanf("%d",&n);
	while(n>0)
	{
		a[i]=n%2;
		n=n/2;
		i++;
	}
	for(j=i-1;j>=0;j--)
	printf("%d",a[i]);
}
