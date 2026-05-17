#include<bits/stdc++.h>
using namespace std;
struct edge{
	int v,w;
};
const int N=10010;
vector<edge> e[N];
long long d[N],vis[N];
int n,m,s;
void dijkstra(int s){
	for(int i=0;i<=n;i++) d[i]=INT_MAX;
	d[s]=0;
	for(int i=1;i<n;i++)
	{
		int u=0;
		for(int j=1;j<=n;j++)
		if(!vis[j]&&d[j]<d[u]) u=j;
		if(d[u]==INT_MAX) break;
			vis[u]=1;
			for(auto ed:e[u])
			{
				int v=ed.v,w=ed.w;
				if(d[v]>d[u]+w) d[v]=d[u]+w;
			}
		
	}
}
int main()
{
	cin>>n>>m>>s;
	for(int i=1;i<=m;i++)
	{
		int a,b,c;
		cin>>a>>b>>c;
		e[a].push_back({b,c});
	}
	dijkstra(s);
	for(int i=1;i<=n;i++) 
	{
	cout<<d[i]<<" ";	
	}
}
