#include<stdio.h>
size_t my_strlen(char*);
int main()
{
	char s[30];
	printf("enter the string : ");
	scanf("%[^\n]",s);
	int len=my_strlen(s);
	printf("length of the string :%d\n",len);
	printf("size of the string : %ld\n",sizeof s);
}
size_t my_strlen(char*p)
{
	int i;
	for(i=0;p[i];i++);
	return i;
}


