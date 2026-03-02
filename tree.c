#include<stdio.h>
#include<stdlib.h>
typedef struct tree
{
	struct tree*left;
	int roll;
	struct tree*right;
}tree;
void add_tree(tree**,int);
tree* search(tree*,int);
void in_order(tree*);
void pre_order(tree*);
void post_order(tree*);
void delete(tree**ptr,int);
int main()
{
	tree*hptr=0;
	int num;
	char op;
	do
	{
		printf("Enter the roll number: ");
		scanf("%d",&num);
		add_tree(&hptr,num);
		printf("Do you enter again: ");
		scanf(" %c",&op);
	}while(op=='y');
	printf("in oder.....\n");
	in_order(hptr);
	printf("post order......\n");
	post_order(hptr);
	printf("pre order.....\n");
	pre_order(hptr);
	printf("Enter the number to search: ");
	scanf("%d",&num);
	tree*p=search(hptr,num);
	printf("%p\n",p);
	printf("Enter the roll number to delete: ");
	scanf("%d",&num);
	delete(&hptr,num);
	in_order(hptr);
}
void add_tree(tree**ptr,int n)
{
	if(*ptr==0)
	{
		*ptr=malloc(sizeof(tree));
		(*ptr)->roll=n;
		(*ptr)->left=(*ptr)->right=0;
	}
	else if(n<(*ptr)->roll)
		add_tree(&(*ptr)->left,n);
	else
		add_tree(&(*ptr)->right,n);
}
void in_order(tree*ptr)
{
	if(ptr!=0)
	{
	in_order(ptr->left);
	printf("%d\n",ptr->roll);
	in_order((ptr->right));
	}
}
void pre_order(tree*ptr)
{
	if(ptr!=0)
	{
		printf("%d\n",ptr->roll);
		pre_order(ptr->left);
		pre_order(ptr->right);
	}
}
void post_order(tree*ptr)
{
	if(ptr!=0)
	{
		post_order(ptr->left);
		post_order(ptr->right);
		printf("%d\n",ptr->roll);
	}
}
tree*parent;
tree* search(tree*ptr,int n)
{
	if(ptr==NULL)
		return NULL;
	if(ptr->roll==n)
		return ptr;
	else if(n<ptr->roll)
	{
		parent=ptr;
		search(ptr->left,n);
	}
	else
	{
		parent=ptr;
		search(ptr->right,n);
	}
}
void delete(tree**ptr,int num)
{
	tree*q=search(*ptr,num);
	tree*p=parent;
	if((q->left!=NULL)&&(q->right!=NULL))
	{
		tree*r=q->left;
		while(r->right!=0)
		{
			p=r;
			r=r->right;
		}
		q->roll=r->roll;
		q=r;
	}
	if((q->left==NULL)&&(q->right==NULL))
	{
		if(q==p->left)
			p->left=0;
		else
			p->right=0;
		free(q);
		q=NULL;
		return;
	}
	if((q->left==NULL)&&(q->right!=NULL))
	{
		if(q==p->left)
			p->left=q->right;
		else
			p->right=q->right;
		free(q);
		q=NULL;
		return;
	}
	if((q->left!=NULL)&&(q->right==NULL))
	{
		if(q==p->left)
			p->left=q->right;
		else
			p->right=q->left;
		free(q);
		q=NULL;
		return;
	}
}
