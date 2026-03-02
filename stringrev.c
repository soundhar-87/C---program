#include<stdio.h>
int main()
{
	char s[10];
	int i,j,c,temp;
	scanf("%s",s);
	printf("before reverse...\n");
	printf("%s",s);
	printf("\n");
	printf("after reverse...\n");
	for(i=0;s[i];i++);
		c=i;
//	printf("%d",c);
	for(i=0,j=c-1;i<j;i++,j--)
	{
			temp=s[i];
			s[i]=s[j];
			s[j]=temp;
		
	//	printf("%c",s[j]);
	}printf("%s",s);
	printf("\n");
}
