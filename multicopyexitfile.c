#include<stdio.h>
int main(int argc,char*argv[])
{
	char ch,op;
	int i;
	FILE*fs=fopen(argv[1],"r");
	if(fs==NULL)
	{
		printf("not exits\n");
		return 0;
	}
	for(i=2;i<argc;i++)
	{
		FILE*fd=fopen(argv[i],"r");
		if(fd!=NULL)
		{
			printf("%s file is aleardy exist you want to over write please enter y\n",argv[i]);
			scanf(" %c",&op);
			if(op=='y')
			{
				fclose(fd);
				goto label;
			}
			else
				continue;
		}
label:
		fd=fopen(argv[i],"w");
		while((ch=fgetc(fs))!=EOF)
			fputc(ch,fd);
		fclose(fd);
		rewind(fs);
	}
}
