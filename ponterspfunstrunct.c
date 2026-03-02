#include<stdio.h>
struct std
{
	int r;
	char ch;
	float f;
};
void scan(struct std*);
void prin(struct std);
int main()
{
	struct std v;
	scan(&v);
	prin(v);
}
void scan(struct std *p)
{
	printf("entr the datails ");
	scanf("%d %c %f",&(*p).r,&(*p).ch,&(*p).f);
	//scanf("%d %c %f",&p->r,&p->ch,&p->f);
}
void prin(struct std s)
{
	printf("detail are...");
	printf("%d %c %g\n",s.r,s.ch,s.f);
	printf("%d %c %g\n",(&s)->r,(&s)->ch,(&s)->f);
}

