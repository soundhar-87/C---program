#include<stdio.h>
void upper(char*);
int main()
{
	char s[100];
	scanf("%s",s);
	printf("before change \n");
	printf("%s",s);
	printf("\n");
	printf("after change \n");
	upper(s);
	printf("%s",s);
	printf("\n");
}
void upper(char *p)
{
	int i;
	for(i=0;p[i];i++)
	{
		int x=(p[i]>='a')&&(p[i]<='z');
		int y=(p[i]>='A')&&(p[i]<='Z');
		if(x||y)
			p[i]=p[i]^32;
	}
}
			
