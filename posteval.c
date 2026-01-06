#include<stdio.h>
int size=100;
int top=-1,item,i;
int stack[100];
int push(int item)
{
	if(top>=size-1)
	{
		printf("overflow\n");
		return 0;
	}
	else
	{
		top++;
		stack[top]=item;
		
	}
}
int pop()
{
	if(top==-1)
	{
		return -1;
	}
	item=stack[top];
	top--;
	return item;
	
}
int isoperator(char x)
{
	if(x=='+'||x=='/'||x=='-'||x=='*')
		return 1;
	return 0;
}

int eval(char *expression)
{
	char symbol;
	i=0;
	int operand1,operand2,result;
	symbol=expression[i];
	while(symbol!='\0')
	{
		if(symbol>='0'&&symbol<='9')
		{
			int num;
			num=symbol-'0';
			push(num);
		}
		else if(isoperator(symbol))
		{
			
			operand2=pop();
			operand1=pop();
			switch(symbol)
			{
				case '+':
					result=operand1+operand2;
					break;
				case '-':
					result=operand1-operand2;
					break;
				case '*':
					result=operand1*operand2;
					break;
				case '/':
					result=operand1/operand2;
					break;
			}
			push(result);
		}
		i++;
		symbol=expression[i];
	}
	result=pop();
	return result;
	
}

int main()
{
	char expression[]="2 3 + 8 - 5 *";
	int result;
	result=eval(expression);
	printf("%d result ",result);
	return 0;
}
