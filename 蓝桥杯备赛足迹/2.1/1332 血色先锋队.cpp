#include<bits/stdc++.h>
using namespace std;
const int N=510;
typedef pair<int,int> PII;
queue<PII> q;
int dx[]={1,0,-1,0};
int dy[]={0,1,0,-1};
int n,m,x,y;
int dist[N][N];
void bfs()
{
	while(q.size())
	{
		auto t=q.front();q.pop();
		int i=t.first,j=t.second;
		for(int k=0;k<4;k++)
		{
			int x=i+dx[k],y=j+dy[k];
			if(x<1||y<1||x>n||y>m) continue;
			if(dist[x][y]!=-1) continue;
			dist[x][y]=dist[i][j]+1;
			q.push({x,y});
		}
	}
}
int main()
{
	cin>>n>>m>>x>>y;
	memset(dist,-1,sizeof dist);
	while(x--)
	{
		int a,b;cin>>a>>b;
		q.push({a,b});
		dist[a][b]=0; 
	}
	bfs();
	while(y--)
	{
		int a,b;cin>>a>>b;
		cout<<dist[a][b]<<endl;
	}
}
