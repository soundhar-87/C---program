#include<stdio.h>
char* my_strcat(char*,char*);
int main()
{
	char s[100],d[100];
	printf("Enter the stringi1: ");
	scanf("%[^\n]",s);
	printf("Enter the stringi2: ");
	scanf(" %[^\n]",d);
	char* cat=my_strcat(d,s);
	printf("%s",cat);
	printf("\n");
}
char* my_strcat(char*p, char*q)
{
	int i,j;
	for(i=0;p[i];i++);
	for(j=0;p[i]=q[j];i++,j++);
	return p;
}

