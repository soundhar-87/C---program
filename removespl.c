#include<stdio.h>
int main()
{
	char s[20];
	int i,j;
	scanf("%[^\n]",s);
	printf("Before remove \n");
	printf("%s",s);
	printf("\n");
	printf("After remove \n");
	for(i=0;s[i];i++)
	{
		if(s[i]==' ')
		{
			for(j=i;s[j];j++)
				s[j]=s[j+1];
			i--;
		}
	}
	printf("%s",s);
	printf("\n");
}
