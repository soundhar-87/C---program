#include<stdio.h>
int main()
{
	char s[20];
	int i,count1=0,count2=0,count3=0,count4=0;
	scanf("%s",s);
	for(i=0;s[i];i++)
	{
		if((s[i]>='A')&&(s[i]<='Z'))
			count1++;
		else if((s[i]>='a')&&(s[i]<='z'))
			count2++;
		else if((s[i]>='0')&&(s[i]<='9'))
			count3++;
		else
			count4++;
	}
	
	printf("upper case =%d\n",count1);
	printf("lower case =%d\n",count2);
	printf("digits =%d\n",count3);
	printf("special characters =%d\n",count4);

}
