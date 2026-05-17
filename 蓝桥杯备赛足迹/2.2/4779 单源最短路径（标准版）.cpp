#include <bits/stdc++.h>
using namespace std;

typedef long long ll;  
typedef pair<ll, int> PII; 

const int N = 1e5 + 10;  
const ll INF = 1e18;     

vector<PII> g[N];  
ll dist[N];        
bool vis[N];      
int n, m, s;

void dijkstra(int start) {
 
    for (int i = 1; i <= n; i++) {
        dist[i] = INF;
        vis[i] = false;
    }
    dist[start] = 0;

    priority_queue<PII, vector<PII>, greater<PII>> pq;
    pq.push({0, start});  
    
    while (!pq.empty()) {

        auto t = pq.top();
        pq.pop();
        
        ll d = t.first;   
        int u = t.second; 
        if (d > dist[u]) continue;
 
        for (auto &edge : g[u]) {
            int v = edge.first;    
            ll w = edge.second;    
 
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v}); 
            }
        }
    }
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n >> m >> s;

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});  
    }
   
    dijkstra(s);
    

    for (int i = 1; i <= n; i++) {
        cout << dist[i];
        if (i < n) cout << " ";
    }
    
    return 0;
}
