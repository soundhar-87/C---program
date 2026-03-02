#include<stdio.h>
struct str 
{
	int i;
	char ch;
	float f;
};
void scan(struct str*);
void print(struct str);
int main()
{
	struct str v;
	scan(&v);
	print(v);
}
void scan(struct str*p)
{
	printf("Enter the structure : ");
	scanf("%d %c %f",&(*p).i,&(*p).ch,&(*p).f);
}
void print(struct str s)
{
	printf("After entering the structure: ");
	printf("%d %c %g\n",s.i,s.ch,s.f);
}
