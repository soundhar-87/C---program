#include<stdio.h>
#include<string.h>
char* my_strchr(char*,char);
int main()
{
	char s[100];
	printf("Enter the string: ");
	scanf("%[^\n]",s);
	char ch;
	printf("Enter the character:");
	scanf(" %c",&ch);
	char* p=my_strchr(s,ch);
	if(p == 0)
		printf("enter character not in array\n");
	else
		printf("%s\n",p);
}
char* my_strchr(char*p,char ch)
{
	int i,j,n,count=0;
	n=strlen(p);
	for(i=0;p[i];i++)
	{
		if(p[i]==ch)
			break;
		else
			count++;
	}
	if(i==n)
		return 0;
	else
	{
	for(j=0,i=count;p[j]=p[i];i++,j++);
	return p;
	}
}

	
