#include<stdio.h>
int main()
{
	FILE*fs=fopen("file.txt","w+");
	printf("Enter the string\n");
	char ch;
	while((ch=getchar())!=EOF)
		fputc(ch,fs);
	rewind(fs);
}
