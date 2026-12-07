#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
#include <queue>
using namespace std;

// 深度优先搜索 DFS
vector<int> dfs(vector<vector<int>>& graph) {
    vector<bool> visited(graph.size(), false);
    vector<int> ans;

    function<void(int)> helper = [&](int node) {
        visited[node] = true;
        ans.push_back(node);

        for (int next : graph[node]) {
            if (!visited[next]) {
                helper(next);
            }
        }
    };

    helper(1);

    return ans;
}

// 广度优先搜索 BFS
vector<int> bfs(vector<vector<int>>& graph) {
    vector<bool> visited(graph.size(), false);
    vector<int> ans;
    queue<int> q;

    q.push(1);
    visited[1] = true;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        ans.push_back(node);

        for (int next : graph[node]) {
            if (!visited[next]) {
                q.push(next);
                visited[next] = true;
            }
        }
    }

    return ans;
}

int main() {
    int n, m;
    cin >> n >> m;

    // 建立邻接表，节点编号为1~n
    vector<vector<int>> graph(n + 1);

    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;

        // 有向图，只需要建立x到y的边
        graph[x].push_back(y);
    }

    // 优先访问编号较小的节点
    for (int i = 1; i <= n; ++i) {
        sort(graph[i].begin(), graph[i].end());
    }

    vector<int> dfsAns = dfs(graph);
    vector<int> bfsAns = bfs(graph);

    // 输出DFS遍历结果
    for (int node : dfsAns) {
        cout << node << " ";
    }
    cout << endl;

    // 输出BFS遍历结果
    for (int node : bfsAns) {
        cout << node << " ";
    }
    cout << endl;

    return 0;
}