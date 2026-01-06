#include<stdio.h>

int main()
{
	int m,n,i,j,k,k1;
	int a[100],b[100],c[100];
	
	printf("enter the no.of terms of poly 1: ");
	scanf("%d",&m);
	printf("enter the degree and coffecient of poly one; \n");
	for(i=0;i<m*2;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("1st poly; \n");
	k1=0;
	while(k1<1)
	{
		printf("%dx^%d ",a[k1+1],a[k1]);
		k1+=2;
	}
	while(k1<m*2)
	{
		printf("+ %dx^%d ",a[k1+1],a[k1]);
		k1+=2;
	}
	printf("\n");
	
	printf("enter the no.of terms in poly 2: ");
	scanf("%d",&n);
	
	printf("enter the degree and coffecient: \n");
	for(j=0;j<n*2;j++)
	{
		scanf("%d",&b[j]);
	}
	printf("2nd poly is: \n");
	k1=0;
	while(k1<1)
	{
		printf("%dx^%d ",b[k1+1],b[k1]);
		k1+=2;
	}
	while(k1<n*2)
	{
		printf("+ %dx^%d  ",b[k1+1],b[k1]);
		k1+=2;
	}
	printf("\n");
	
	i=0;
	j=0;
	k=0;
	
	while(m>0&&n>0)
	{
		if(a[i]==b[j])
		{
			c[k+1]=a[i+1]+b[j+1];
			c[k]=a[i];
			m--;
			n--;
			i+=2;
			j+=2;
		}
		else if(a[i]>b[j])
		{
			c[k+1]=a[i+1];
			c[k]=a[i];
			m--;
			i+=2;
		}
		else
		{
			c[k+1]=b[j+1];
			c[k]=b[j];
			n--;
			j+=2;
		}
		k+=2;
	}
	
	while(m>0)
	{
		c[k+1]=a[i+1];
		c[k]=a[i];
		i+=2;
		k+=2;
		m--;
	}
	while(n>0)
	{
		c[k+1]=b[j+1];
		c[k]=b[j];
		n--;
		j+=2;
		k+=2;
		
	}
	printf("addition \n");
	k1=0;
	if(c[k1+1]==1)
		printf("x^%d ",c[k1]);
	else
		printf("%dx^%d  ",c[k1+1],c[k1]);
	k1+=2;
	while(k1<k)
	{
		if(c[k1+1]==1)
			printf("+ x^%d",c[k1]);
		else
			printf("+ %dx^%d ",c[k1+1],c[k1]);
		k1+=2;
	}
}
