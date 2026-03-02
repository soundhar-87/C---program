//wap to copy a string to sc to dc file
#include<stdio.h>
int main()
{
	FILE*fs=fopen("data.txt","r");
	FILE*fd=fopen("data1.txt","w");
	char a[100];
	while((fgets(a,50,fs))!=NULL)
		fputs(a,fd);
	fclose(fd);
}

