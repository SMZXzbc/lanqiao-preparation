#include<bits/stdc++.h>
using namespace std;
const int N=100000010;
int cnt;
int prim[N];
int vis[N];
int n;
void isprim(int n)
{
	for(int i=2;i<=n;i++)
	{
		if(!vis[i]) prim[++cnt]=i;
		for(int j=1;1ll*i*prim[j]<=n;j++)
		{
			vis[i*prim[j]]=1;
			if(i%prim[j]==0) break;
		}
	}
}
int main()
{
	cin>>n;
	int t;
	cin>>t;
	isprim(n);
	while(t--)
	{
		int a;
		cin>>a;
		cout<<prim[a]<<endl;
	}
}
