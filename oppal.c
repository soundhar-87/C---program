#include<stdio.h>
int main()
{
	char s[10];
	int ch1,ch,i;
	printf("enter the name... \n");
	scanf("%s",s);
	printf("befor convertion...\n");
	printf("%s",s);
	printf("\n");
	printf("after convertion....\n");
	for(i=0;i<s[i];i++)
	{
		ch=s[i];
		ch1=ch^(1<<5);
		printf("%c",ch1);
	}
	printf("\n");
}
