#include<stdio.h>
int main()
{
	FILE*fs=fopen("data.txt","w");
	int x=10;
	char c='d';
	float f=87.87;
	char s[10]="vector";
	fprintf(fs,"%d %c %g %s\n",x,c,f,s);
}

