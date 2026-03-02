#include<stdio.h>
#include<string.h>
char* my_strncpy(char*,const char *,int);
int main()
{
	int num;
	char s[30],d[30];
	printf("Enter the string : ");
	scanf("%[^\n]",s);
	printf("enter the number ");
	scanf("%d",&num);
	char *p=my_strncpy(d,s,num);
	printf("%s\n",s);
	printf("%s\n",d);
//	printf("%s\n",copy);
}
char* my_strncpy(char*p,const char*q,int num)
{
	int i;
	for(i=0;(i<num&&(p[i]=q[i]));i++);
	p[i]='\0';
	return p;
}
