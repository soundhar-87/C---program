#include<stdio.h>
struct std
{
	int roll;
	char ch;
	float mar;
};
int main()
{
	struct std v;
	struct std *p=&v;
	//scanf("%d %c %f",&(*p).roll,&(*p).ch,&(*p).mar);
	scanf("%d %c %f",&p->roll,&p->ch,&p->mar);
	printf("in print\n");
	printf("%d %c %g\n",(*p).roll,(*p).ch,(*p).mar);
	printf("%d %c %g\n",p->roll,p->ch,p->mar);
}
