#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

const int INF = INT_MAX / 2;  // 防止加法溢出

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;
    
    // 1. 初始化邻接矩阵
    vector<vector<int>> dist(n, vector<int>(n, INF));
    
    // 对角线为0
    for(int i = 0; i < n; i++) {
        dist[i][i] = 0;
    }
    
    // 2. 读入边
    for(int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        u--; v--;  // 转换为0-based索引
        
        // 处理重边：取最小值
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);  // 无向图
    }
    
    // 3. 佛洛依德算法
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
    }
    
    // 4. 输出结果
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << dist[i][j];
            if(j < n - 1) cout << " ";
        }
        cout << "\n";
    }
    
    return 0;
}
