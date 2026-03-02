#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void add_begin(void);
int count();
void data_rev(int);
void print(void);
struct std
{
        int roll;
        char s[10];
        float f;
        struct std *next;
};
struct std*hptr=0;
int main()
{
        char op;
        do
        {
                add_begin();
                printf("Do you want to enter the datails again enter 'y' or 'n'\n");
        scanf(" %c",&op);
        }while(op=='y');
	int cou=count();
        data_rev(cou);
        print();
}
void add_begin(void)
{
        struct std*temp=(struct std*)malloc(sizeof(struct std));
        printf("Enter the student details\n");
        scanf("%d %s %f",&temp->roll,temp->s,&temp->f);
       temp->next=hptr;
       hptr=temp;
      /* if(hptr==0)     //add end 
       {
	       temp->next=0;
	       hptr=temp;
       }
       else
       {
	       struct std*last=hptr;
	       while(last->next!=0)
		       last=last->next;
	       temp->next=last->next;
	       last->next=temp;
       }*/
}
int count()
{
	struct std*ptr=hptr;
	int c=0;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->next;
	}
	return c;
}
void data_rev(int c)
{
	int i,j;
	struct std temp;
	struct std*pr=hptr;
	struct std**p=(struct std**)malloc(c*sizeof(struct std*));
	for(i=0;i<c;i++)
	{
		p[i]=pr;
		pr=pr->next;
	}
	for(i=0,j=c-1;i<j;i++,j--)
	{
		memcpy(&temp,p[i],sizeof(struct std)-8);
		memcpy(p[i],p[j],sizeof(struct std)-8);
		memcpy(p[j],&temp,sizeof(struct std)-8);
	}
}
void print(void)
{
        struct std*ptr=hptr;
        while(ptr!=0)
        {
        printf("%d %s %g\n",ptr->roll,ptr->s,ptr->f);
        ptr=ptr->next;
        }
}

