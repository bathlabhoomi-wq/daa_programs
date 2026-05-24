#include <iostream>
#include <climits>
using namespace std;

int minDistance(int dist[], bool visited[], int n) {

    int minVal = INT_MAX, index;

    for (int i = 0; i < n; i++) {

        if (!visited[i] && dist[i] < minVal) {
            minVal = dist[i];
            index = i;
        }
    }

    return index;
}

int main() {

    int n;
    cin >> n;

    int graph[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    int src;
    cin >> src;

    int dist[100];
    bool visited[100];

    for (int i = 0; i < n; i++) {
        dist[i] = INT_MAX;
        visited[i] = false;
    }

    dist[src - 1] = 0;

    for (int count = 0; count < n - 1; count++) {

        int u = minDistance(dist, visited, n);

        visited[u] = true;

        for (int v = 0; v < n; v++) {

            if (!visited[v] && graph[u][v] &&
                dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    for (int i = 0; i < n; i++)
        cout << src << " -> " << i + 1
             << " = " << dist[i] << endl;

    return 0;
}