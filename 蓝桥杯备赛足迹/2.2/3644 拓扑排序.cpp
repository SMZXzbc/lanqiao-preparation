#include<bits/stdc++.h>
using namespace std;
const int N=110;
vector<int> e[N],tp;
int din[N];
int n;
void toposort()
{
	queue<int> q;
	for(int i=1;i<=n;i++) 
	if(din[i]==0) q.push(i);
	while(q.size())
	{
		int x=q.front();q.pop();
		tp.push_back(x);
		for(auto y:e[x])
		{
			if(--din[y]==0) q.push(y);
		}
	}
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int a;
		while(cin>>a,a!=0)
		{
			e[i].push_back(a);
			din[a]++;
		}
	}
	toposort();
	for(auto x:tp) cout<<x<<" ";
}
