#include<stdio.h>
#include<math.h>
int main()
{
	int i,num,num2,num3,x,x1,count1,count2=0,sum;
	printf("enter the number ");
	scanf("%d",&num);
	for(i=1;i<=num;i++)
	{
		num2=i;
		num3=i;
		sum=0;
		count1=0;
		while(num2)
		{
			x=num2%10;
			count1++;
			num2/=10;
		}
		while(num3)
		{
			x1=num3%10;
			sum=sum+pow(x1,count1);
			num3/=10;
		}
		if(i==sum)
		{
		//	printf("%d ",sum);
			count2++;
		       	if(count2==5)
			printf("The fifth amnostrong number is %d ",sum);
		}
	}
	printf("\n");
}


