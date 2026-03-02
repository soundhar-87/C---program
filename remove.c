#include<stdio.h>
int main()
{
	FILE*fs=fopen("p.c","r");
	int r;
	r=remove("p.c");
	if(r==0)
		printf("The file is removed\n");
	else
		printf("The file is not exist\n");
}
