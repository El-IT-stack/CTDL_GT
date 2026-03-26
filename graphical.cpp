#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

const long long INF = 1e18; // Sử dụng long long để tránh tràn số

struct Edge {
    int to;
    int weight;
};

void solve() {
    int n, m;
    if (!(cin >> n >> m)) return;

    vector<vector<Edge>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        adj[u].push_back({v, c});
        adj[v].push_back({u, c}); // Đồ thị vô hướng (hoặc có hướng tùy đề bài, ở đây giả định vô hướng)
    }

    int s, t;
    cin >> s >> t;

    // Dijkstra ngược từ t
    vector<long long> dist(n + 1, INF);
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;

    dist[t] = 0;
    pq.push({0, t});

    while (!pq.empty()) {
        long long d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u]) continue;

        for (auto& edge : adj[u]) {
            if (dist[u] + edge.weight < dist[edge.to]) {
                dist[edge.to] = dist[u] + edge.weight;
                pq.push({dist[edge.to], edge.to});
            }
        }
    }

    // In trọng số đường đi ngắn nhất
    cout << dist[s] << endl;

    // Truy vết từ s đến t để tìm thứ tự từ điển nhỏ nhất
    int curr = s;
    cout << curr;
    while (curr != t) {
        int next_node = -1;
        
        // Tìm tất cả các đỉnh kề v nằm trên đường đi ngắn nhất
        for (auto& edge : adj[curr]) {
            int v = edge.to;
            if (dist[curr] == edge.weight + dist[v]) {
                // Chọn v nhỏ nhất để đảm bảo thứ tự từ điển
                if (next_node == -1 || v < next_node) {
                    next_node = v;
                }
            }
        }
        curr = next_node;
        cout << " " << curr;
    }
    cout << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}