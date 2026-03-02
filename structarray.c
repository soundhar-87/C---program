#include<stdio.h>
struct str
{
	int i;
	char ch;
	float f;
};
int main()
{
//	struct str s[3]={{10,'n',4.4},{20,'m',5.5},{30,'b',6.6}};
	struct str s[3];
	int i;
	for(i=0;i<3;i++)
		scanf("%d %c %f",&s[i].i,&s[i].ch,&s[i].f);
	for(i=0;i<3;i++)
		printf("%d %c %g\n",s[i].i,s[i].ch,s[i].f);
}
