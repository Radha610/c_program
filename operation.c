#include<stdio.h> 
int main() 
{
	int a,b; 
	printf("Enter two integers:");
	scanf("%d %d",&a,&b);
	
	printf("\n Addition=%d",a+b);
	printf("\n Subtraction=%d",a-b);
	printf("\n Multiplication=%d",a*b);
	
	if(b!=0)
	{
		printf("\n Division=%d",a/b);
		printf("\n Modulus=%d",a%b);
	}
else
{
	printf("\n Division is not possible");
    printf("\n Modulus is not possible");
}
return 0;
}
