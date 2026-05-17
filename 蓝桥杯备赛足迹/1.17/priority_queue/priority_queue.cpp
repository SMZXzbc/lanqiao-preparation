#include<bits/stdc++.h>
using namespace std;
int main()
{
	priority_queue<int> dui;
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		dui.push(t);
	}
	while(dui.size())
	{
		int t=dui.top();
		dui.pop();//删去树头后剩下的会自动变成一棵新的树 
		cout<<t<<" ";
	}
 } 
