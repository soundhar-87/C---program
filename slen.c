#include<stdio.h>
#include<string.h>
int main()
{
	char s[20];
	scanf(" %[^\n]",s);
	int l=strlen(s);
	printf("%ld\n",l);
}
