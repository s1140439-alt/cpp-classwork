#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


vector<pair<int, int>> adj[26];
int max_weight;

void dfs(int u, int current_sum) {
    max_weight = max(max_weight, current_sum);
    for (auto& edge : adj[u]) {
        int v = edge.first;
        int w = edge.second;
        dfs(v, current_sum + w);
    }
}

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char start_node;
    int n;

    while (cin >> start_node >> n) {
        
        for (int i = 0; i < 26; ++i) {
            adj[i].clear();
        }
        max_weight = 0;

        for (int i = 0; i < n; ++i) {
            char u, v;
            int w;
            cin >> u >> v >> w;
            adj[u - 'A'].push_back({v - 'A', w});
        }

        dfs(start_node - 'A', 0);
        cout << max_weight << "\n";
    }

    return 0;
}
