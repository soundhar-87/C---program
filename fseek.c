#include<stdio.h>
int main()
{
	FILE*fs=fopen("text.txt","r");
	char ch;
	fseek(fs,3,SEEK_SET);
	ch=fgetc(fs);
	printf("%c\n",ch);
	fseek(fs,3,SEEK_CUR);
	ch=fgetc(fs);
	printf("%c\n",ch);
	fseek(fs,-2,SEEK_END);
	ch=fgetc(fs);
	printf("%c\n",ch);
	
}
