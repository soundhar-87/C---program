#include<stdio.h>
float my_atof(const char*);
int main(int argc,char**argv)
{
	if(argc!=2)
	{
		printf("./a.out\n");
		return 0;
	}
	float res=my_atof(argv[1]);
	printf("%f\n",res);
}
float my_atof(const char*p)
{
	int i=0,j,sum1=0;
	float f=0.1,sum2=0;
	if(p[i]=='-'&&p[i]=='+')
		i=1;
	for(;p[i]!='.';i++)
	{
		if(p[i]>='0'&&p[i]<='9')
		{
			sum1=sum1*10+(p[i]-48);
		}
		else
			break;
	}
	for(i=i+1;p[i];i++,f=f*0.1)
	{
		if(p[i]>='0'&&p[i]<='9')
		{
			sum2=sum2+f*(p[i]-48);
		}
	}
	if(p[0]=='-')
		return -(sum1+sum2);
	else
		return (sum1+sum2);
}



