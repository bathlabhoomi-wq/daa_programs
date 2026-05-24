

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

    int src;
    cin >> src;

    int dist[100];

    for (int i = 0; i < n; i++)
        dist[i] = INT_MAX;

    dist[src - 1] = 0;

    for (int k = 0; k < n - 1; k++) {

        for (int i = 0; i < n; i++) {

            for (int j = 0; j < n; j++) {

                if (graph[i][j] &&
                    dist[i] != INT_MAX &&
                    dist[i] + graph[i][j] < dist[j]) {

                    dist[j] = dist[i] + graph[i][j];
                }
            }
        }
    }

    for (int i = 0; i < n; i++)
        cout << src << " -> " << i + 1
             << " = " << dist[i] << endl;

    return 0;
}