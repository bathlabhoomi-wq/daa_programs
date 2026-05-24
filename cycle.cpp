#include <iostream>
using namespace std;

bool dfs(int v, int n, int graph[][100],
         bool visited[], bool recStack[]) {

    visited[v] = true;
    recStack[v] = true;

    for (int i = 0; i < n; i++) {

        if (graph[v][i]) {

            if (!visited[i] &&
                dfs(i, n, graph, visited, recStack))
                return true;

            else if (recStack[i])
                return true;
        }
    }

    recStack[v] = false;

    return false;
}

int main() {

    int n;
    cin >> n;

    int graph[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    bool visited[100] = {false};
    bool recStack[100] = {false};

    bool cycle = false;

    for (int i = 0; i < n; i++) {

        if (!visited[i]) {
            if (dfs(i, n, graph, visited, recStack)) {
                cycle = true;
                break;
            }
        }
    }

    if (cycle)
        cout << "Yes Cycle Exists";
    else
        cout << "No Cycle Exists";

    return 0;
}