#include<bits/stdc++.h>
using namespace std;
struct node{
	int data;
	node *next;
};
int o;
int x;
int n,m;
node *head,*p,*r;
void insert(node *head,int i,int x)
{
	node *p=head;
	node *s;
	int j=0;
	while(p->next!=NULL&&j<i-1)
	{
		p=p->next;
		j++;
	}
	if(p==NULL) cout<<"不存在该位置"; 
	else{
		s=new node;
		s->data=x;
		s->next=p->next;
		p->next=s;
	} 
}
void del(node*head,int x)
{
	node *p=head;
	node *s;
	int j=0;
	while(p->next!=NULL&&j<x-1)
	{
		p=p->next;
		j++;
	}
	if(p==NULL) cout<<"不存在该位置";
	else
	{
		s=p->next;
		p->next=p->next->next;
		free(s);
	}
}
int main()
{
	cin>>x;
	head=new node;
	r=head;
	while(x!=-1)
	{
		p=new node;
		p->data=x;
		p->next=NULL;
		r->next=p;
		r=p;
		cin>>x;
	}
	cin>>n>>m;
	insert(head,n,m);
	cin>>o;
	del(head ,o);
	p=head->next;
	while(p!=NULL)
	{
		cout<<p->data<<" ";
		p=p->next;
	}
}
