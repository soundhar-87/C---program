#include<stdio.h>
int main()
{
	FILE*fd=fopen("data.txt","w");
	char a[100];
	printf("enter the string\n");
	scanf("%s",a);
	fputs(a,fd);
	fclose(fd);
}
