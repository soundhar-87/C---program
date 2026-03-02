#include<stdio.h>
char* my_strncat(char*,const char*,int);
int main()
{
	char s[100],d[100];
	printf("Enter the string1: ");
	scanf("%[^\n]",s);
	printf("Enter the string2: ");
	scanf(" %[^\n]",d);
	int num;
	printf("Enter the number ");
	scanf("%d",&num);
	char* p=my_strncat(d,s,num);
	printf("%s",p);
	printf("\n");
}
char* my_strncat(char*p,const char*q,int num)
{
	int i,j;
	for(i=0;p[i];i++);
	for(j=0;j<num&&(p[i]=q[j]);i++,j++);
	return p;
}
