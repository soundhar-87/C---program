#include<stdio.h>
int main()
{
	int s[2][2][3]={{{10,20},{30,40}},{{50,60},{70,80}}};
	int r=sizeof s/sizeof s[0];
	int c=sizeof s[0]/sizeof s[0][0];
	int n= sizeof s[0][0]/sizeof s[0][0][0];
	for(int i=0;i<r;i++)
	{
		for(int j=0;j<c;j++)
		{
			for(int k=0;k<n;k++)
				printf("%d ",s[i][j][k]);
		}
		printf("\n");
	}
}

