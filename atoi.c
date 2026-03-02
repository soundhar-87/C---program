#include<stdio.h>
int my_atoi(const char*);
int main(int argc,char**argv)
{
	if(argc!=2)
	{
		printf("a.out\n");
		return 0;
	}
	int res=my_atoi(argv[1]);
	printf("%d\n",res);
}
int my_atoi(const char*p)
{
	int i=0,sum=0;
	if((p[i]=='-')||(p[i]=='+'))
		i=1;
	for(;p[i];i++)
	{
		if((p[i]>='0')&&(p[i]<='9'))
		{
			sum=sum*10+(p[i]-48);
		}

	}
	if(p[0]=='-')
		return -sum;
	else
		return sum;
}


