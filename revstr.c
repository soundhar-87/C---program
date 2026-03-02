#include<stdio.h>
int main()
{
	char s[10];
	int i,sc;
	scanf("%s",s);
	printf("before reverse....\n");
	for(i=0;s[i];i++)
		printf("%c",s[i]);
	printf("\n");
	for(i=0;s[i];i++)
		sc=i;
	for(i=sc;i>=0;i--)
		printf("%c",s[i]);
	printf("\n");
}

