#include<bits/stdc++.h>
using namespace std;
const int N=510;
int dist[N][N];
int n,m;
char g[N][N];
typedef pair<int,int> PII;
deque<PII> q;
int dx[]={1,0,-1,0};
int dy[]={0,1,0,-1};

int bfs(int x,int y,int x2,int y2)
{
	q.push_back({x,y});
	dist[x][y]=0;
	while(q.size())
	{
		auto t=q.front();q.pop_front();
		int i=t.first,j=t.second;
		char ch=g[i][j];
		for(int k=0;k<4;k++)
		{
			int a=i+dx[k],b=j+dy[k];
			if(a<0||b<0||a>=n||b>=m) continue;
			if(dist[a][b]!=-1) continue;
			if(g[a][b]==ch)
			{
				dist[a][b]=dist[i][j];
				q.push_front({a,b});
			}
			if(g[a][b]!=ch)
			{
				dist[a][b]=dist[i][j]+1;
				q.push_back({a,b});
			}
			if(a==x2&&b==y2) return dist[x2][y2];
		}
	}
	return -1;
}
int main()
{
	while(cin>>n>>m,n||m)
	{
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<m;j++)
			{
				cin>>g[i][j];
			}
		}
		memset(dist,-1,sizeof dist);
		q.clear();
	int x1,y1,x2,y2;
		cin>>x1>>y1>>x2>>y2;
		int res=bfs(x1,y1,x2,y2);
		cout<<res<<endl;
	}
}
