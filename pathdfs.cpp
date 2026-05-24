#include <iostream>
using namespace std;

void dfs(int v, int n, int graph[][100], bool visited[]) {

    visited[v] = true;

    for (int i = 0; i < n; i++) {
        if (graph[v][i] && !visited[i])
            dfs(i, n, graph, visited);
    }
}

int main() {

    int n;
    cin >> n;

    int graph[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    int src, dest;
    cin >> src >> dest;

    bool visited[100] = {false};

    dfs(src, n, graph, visited);

    if (visited[dest])
        cout << "Yes Path Exists";
    else
        cout << "No Such Path Exists";

    return 0;
}