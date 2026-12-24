#include<stdio.h>
#include<math.h>
int main ()
{
	int n,count,q,hm,pnew,i,z;
	printf("enter a number: ");
	scanf("%d",&n);
	pnew=n;
	z=pnew;
	count=0;
	hm=0;
	while (n>0)
	{
		q=n%10;
		count+=1;
		n=n/10;
		
	}
	while (pnew>0)
	{
		q=pnew%10;
		hm=hm+(int)round(pow(q, count));
		pnew=pnew/10;
	}
	if (hm==z)
	{
		printf("armstrong number");
    }
	else
	{
		printf("NOT AN ARMSTRONG NUMBER");
	}
	
	
	return 0;
}
