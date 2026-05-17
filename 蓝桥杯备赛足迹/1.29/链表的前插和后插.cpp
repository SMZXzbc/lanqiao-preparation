#include<bits/stdc++.h>
using namespace std;
struct node{
int data;
node* next;};
int x;
node *head,*p,*r;
void insert(node* head,int i,int x)
{
	node *p=head;
	node *s;
	int j=0;
	while((p!=NULL)&&(j<i))//前插是i-1 这是后插 
	{
		p=p->next;
		j++;
	}
	if(p==NULL)
	cout<<"没有这个位置"<<endl;
	else
	{
		s=new node;
		s->data=x;
		s->next=p->next;
		p->next=s;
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
	insert(head,2,99);
	p=head->next;
	while(p!=NULL)
	{
		cout<<p->data<<" ";
		p=p->next;
	}
	
}
