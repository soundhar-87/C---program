#include<stdio.h>
#include<string.h>
char * fun(int,char*);
int main()
{
	char s[100];
	printf("Enter the string : ");
	scanf("%[^\n]",s);
	int l=strlen(s);
	char*p=fun(l,s);
	printf("%s",p);
	printf("\n");
}
char * fun(int l,char*p)
{
	int i,j,n=0,temp;
	for(i=0;i<=l;i++)
	{
		if((p[i]==' ')||(i==l))
		{
			for(j=n,n=i-1;j<n;j++,n--)
			{
				temp=p[j];
				p[j]=p[n];
				p[n]=temp;
			}
			n=i+1;
		}

	}
	return p;
}

