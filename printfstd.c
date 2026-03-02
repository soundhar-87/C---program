#include<stdio.h>
struct std
{
	int x;
	char s[20];
	float f;
};
int main()
{
	int i;
	struct std v[3];
	printf("enter the student details\n");
	for(i=0;i<3;i++)
		scanf("%d %s %f",&v[i].x,v[i].s,&v[i].f);
	FILE*fs=fopen("std.txt","w");
	for(i=0;i<3;i++)
		fprintf(fs,"%d %s %g\n",v[i].x,v[i].s,v[i].f);
}

