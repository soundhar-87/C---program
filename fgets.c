#include<stdio.h>
int main()
{
	FILE*fs=fopen("p.c","r");
	if(fs==NULL)
	{
		printf("file is not exist\n");
		return 0;
	}
	char a[100];
	while((fgets(a,50,fs))!=NULL)
	printf("%s",a);
}
