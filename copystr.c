#include<stdio.h>
int main()
{
	char s[10];
	char d[10];
	int i,j,c=0;
	printf("enter the string...\n");
	scanf("%s",s);
	printf("before copy.....\n");
	printf("%s",s);
	printf("\n");
	printf("after copy....\n");
	for(i=0;s[i];i++)
		c++;
	for(i=0;i<=c;i++)
		d[i]=s[i];
	printf("%s",d);
	printf("\n");
}



