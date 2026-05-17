#include<bits/stdc++.h>
using namespace std;
const int INF=INT_MAX/2;
const int N=110;
int dist[N][N];	int n,m;
void floyd()
{
for(int k = 0; k < n; k++) {
        for(int i = 0; i < n; i++) {
            // 优化：如果i->k不可达，直接跳过
            if(dist[i][k] == INF) continue;
            for(int j = 0; j < n; j++) {
                // 防止溢出
                if(dist[k][j] != INF) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }}

int main()
{

	cin>>n>>m;
 for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            dist[i][j] = INF;
        }
        dist[i][i] = 0;
    }
    
	while(m--)
	{
		int u,v,w;
		cin>>u>>v>>w;
		u--,v--;
		dist[u][v]=min(dist[u][v],w);
		dist[v][u]=min(dist[v][u],w);
	}
	floyd();
	for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << dist[i][j]<<" ";}
            cout<<endl;}
	
}
