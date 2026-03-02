#include<stdio.h>
int my_strcmp(char*,char*);
int main()
{
	char s1[100],s2[100];
	printf("Enter the first string ");
	scanf("%[^\n]",s1);
	printf("Enter the seconf string ");
	scanf(" %[^\n]",s2);
	int p=my_strcmp(s1,s2);
	if(p==0)
		printf("s1 is greater, s2 is smaller\n");
	else if(p==1)
		printf("s1 is smaller, s2 is greater\n");
	else
		printf("s1,s2 are equal\n");
}
int my_strcmp(char*p,char*q)
{
	int i,j;
	for(i=0,j=0;p[i];i++,j++)
	{
		if(p[i]>q[j])
			return 0;
		else if(p[i]<q[j])
			return 1;
		else
			return 2;
	}
}


