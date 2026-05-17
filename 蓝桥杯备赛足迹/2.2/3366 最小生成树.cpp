#include<bits/stdc++.h>
using namespace std;
typedef pair<int, int> pii; 
int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<pii>> graph(n + 1); 
    for (int i = 0; i < m; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        graph[x].push_back({y, z});
        graph[y].push_back({x, z});
    }
    vector<int> dist(n + 1, INT_MAX);  
    vector<bool> visited(n + 1, false); 
    priority_queue<pii, vector<pii>, greater<pii>> pq; 
    dist[1] = 0;
    pq.push({0, 1});
    int total_weight = 0;
    int visited_count = 0;
    while (!pq.empty()) {
        auto t=pq.top();
        int u=t.second;
        int current_dist=t.first;
        pq.pop();
        if (visited[u]) continue;
        visited[u] = true;
        total_weight += current_dist;
        visited_count++;
        
        // 更新邻居节点的距离
        for (auto& neighbor : graph[u]) {
            int v = neighbor.first;
            int weight = neighbor.second;
            
            if (!visited[v] && weight < dist[v]) {
                dist[v] = weight;
                pq.push({weight, v});
            }
        }
    }
    
    // 检查图是否连通：所有节点都应该被访问过
    if (visited_count == n) {
        cout << total_weight << endl;
    } else {
        cout << "orz" << endl;
    }
    return 0;
}
