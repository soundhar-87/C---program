#include<stdio.h>
struct str
{
	int i;
	char ch[20];
	float f;
	double d;
};
int main()
{
	struct str v;
	printf("%ld\n",sizeof(v));
	printf("%ld\n",sizeof(v.ch));
}
