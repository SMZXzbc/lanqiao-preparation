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
	if(n==0) {
		t=NULL;
		return;
	}
	bitree* node=new bitree;
	node->val=n;
	t=node;
	creatpre(t->left);
	creatpre(t->right);
}
void pretree(bitree* t)
{
	if(t==NULL) return;
	cout<<t->val<<" ";
	pretree(t->left);
	pretree(t->right);
}
int main()
{
	bitree* t=NULL;
	creatpre(t);
	pretree(t);
}
