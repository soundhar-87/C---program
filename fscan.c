#include<stdio.h>
int main()
{
	FILE*fs=fopen("data.txt","r");
	int x;
	char c;
	float f;
	char s[10];
	fscanf(fs,"%d %c %f %s",&x,&c,&f,s);
	printf("%d %c %g %s\n",x,c,f,s);
}

