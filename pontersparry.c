#include<stdio.h>
struct std 
{
	int i;
	char c[4];
	float f;
};
int main()
{
	struct std s[3];
	for(int i=0;i<3;i++)
		scanf("%d %s %f",&s[i].i,s[i].c,&s[i].f);
	for(int i=0;i<3;i++)
		printf("%d %s %g\n",s[i].i,s[i].c,s[i].f);
}
