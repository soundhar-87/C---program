#include<stdio.h>
struct str
{
	int i;
	short int f;

};
int main()
{
	struct str v={10,11};
	struct str *p=&v;
	++p->f;
	printf("%d\n",p->f);
}
