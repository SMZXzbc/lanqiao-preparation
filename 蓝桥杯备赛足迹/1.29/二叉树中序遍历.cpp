#include<bits/stdc++.h>
using namespace std;
struct bitree
{
	int val;
	bitree* left;
	bitree* right;
};
void creatpre(bitree* &t)
{
	int n;
	cin>>n;
	if(n==0)	{
		t=NULL;
		return;
	}
	bitree* node=new bitree;
	node->val=n;
	t=node;
	creatpre(t->left);
	creatpre(t->right);
}
void midtree(bitree* t)
{
	if(t==NULL) return ;
	midtree(t->left);
	cout<<t->val<<" ";
	midtree(t->right);
	
}
int main()
{
	bitree*t=NULL;
	creatpre(t);
	midtree(t);
}
