#include<stdio.h>
struct str
{
	int i;
	char ch;
	float f;
};
int main()
{
	struct str v={87,'n',12.23};
	struct str *p=&v;
	printf("%d %c %g\n",(*p).i,(*p).ch,(*p).f);
	printf("%d %c %g\n",p->i,p->ch,p->f);
}

