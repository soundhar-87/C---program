#include<stdio.h>
#include<stdlib.h>
int main()
{
	char i;
	//int*p=malloc(sizeof(i));
	//int*p=malloc(2*sizeof(int)); 
        int*p=malloc(30);
	//for(int i=0;i<4;i++)
	//	scanf("%d",&p[i]);
	printf("%p\n",p);
	printf("%d\n",*p);
	printf("%ld\n",((long int*)p)[-1]);
	//for(int i=0;i<4;i++)
	//	printf("%d\n",p[i]);
}

