#include <iostream>
#include <climits>
using namespace std;

int main() {

    int n;
    cin >> n;

    int graph[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    int parent[100];
    int key[100];
    bool mst[100];

    for (int i = 0; i < n; i++) {
        key[i] = INT_MAX;
        mst[i] = false;
    }

    key[0] = 0;
    parent[0] = -1;

    for (int count = 0; count < n - 1; count++) {

        int minVal = INT_MAX, u;

        for (int v = 0; v < n; v++) {
            if (!mst[v] && key[v] < minVal) {
                minVal = key[v];
                u = v;
            }
        }

        mst[u] = true;

        for (int v = 0; v < n; v++) {

            if (graph[u][v] &&
                !mst[v] &&
                graph[u][v] < key[v]) {

                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    int total = 0;

    for (int i = 1; i < n; i++)
        total += graph[i][parent[i]];

    cout << "Minimum Spanning Weight: "
         << total;

    return 0;
}