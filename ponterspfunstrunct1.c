#include<stdio.h>
struct std
{
	int r;
	char c;
	float f;
};
void scan(struct std*);
void print(struct std);
int main()
{
	struct std v;
	scan(&v);
	print(v);
}
void scan(struct std *p)
{
	printf("enter the details ");
	//scanf("%d %c %f",&(*p).r,&(*p).c,&(*p).f);
	scanf("%d %c %f",&p->r,&p->c,&p->f);
}
void print(struct std p)
{
	printf("details are.....\n");
	printf("%d %c %g\n",p.r,p.c,p.f);
	printf("%d %c %g\n",(&p)->r,(&p)->c,(&p)->f);
}

