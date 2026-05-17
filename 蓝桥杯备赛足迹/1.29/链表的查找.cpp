#include<bits/stdc++.h>
using namespace std;
struct node
{
	int data;
	node* next;
 } ;
 int x;
 node *head,*p,*r;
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
	int i=0;
	p=head->next;
	while(p->next!=NULL)
	{
		if(p->data==1)
		{
			i++;
	
		}		p=p->next;
	}
	cout<<i;
}
