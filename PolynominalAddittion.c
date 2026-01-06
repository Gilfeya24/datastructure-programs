#include<stdio.h>
int main()
{
	int a[10],b[10],c[10],k,k1,m,n,i,j,x;
	printf("\npolynomial addittion\n");
	printf("enter the number of terms of first polynominal : ");
	scanf("%d",&m);
	printf("enter the degree and coefficent: ");
	for(i=0;i<2*m;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("first polynominal is: \n");
	k1=0;
	if(k1<1)
	{
		printf("%dx^%d",a[k1+1],a[k1]);
		k1+=2;
	}
	while(k1<m*2)
	{
		printf("+%dx^%d",a[k1+1],a[k1]);
		k1+=2;
	}
	printf("\n");
	
	printf("enter the number of terms of second polynominal : ");
	scanf("%d",&n);
	printf("enter the degree and coefficient : ");
	for(j=0;j<2*n;j++)
	{
		scanf("%d",&b[j]);
	}
	printf("second polynominal is: \n");
	k1=0;
	if(k1<1)
	{
		printf("%dx^%d",b[k1+1],b[k1]);
		k1+=2;
	}
	while(k1<n*2)
	{
		printf("+%dx^%d",b[k1+1],b[k1]);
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
	while (m>0)
	{
		c[k+1]=a[i+1];
		c[k]=a[i];
		k+=2;
		i+=2;
		m--;
	}
	while (n>0)
	{
		c[k+1]=b[j+1];
		c[k]=b[j];
		k+=2;
		j+=2;
		n--;
	}
	printf("\n the addition of two polynomial is: \n");
	k1=0;
	if(c[k1+1]==1)
	printf("x^%d",c[k1]);
	else
	printf("%dx^%d",c[k1+1],c[k1]);
	k1+=2;
	
	
	//k1+=2;
	while(k1<k)
	{
		if(c[k1+1]==1)
		printf("+x^%d",c[k1]);
		else
		printf("+%dx^%d",c[k1+1],c[k1]);
		k1+=2;
		
	}
		//k1+=2;
		
	
	return 0;
}

