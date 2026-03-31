#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n = 4;

    int graph[4][4] = {
        {0, 2, 0, 6},
        {2, 0, 3, 8},
        {0, 3, 0, 0},
        {6, 8, 0, 0}
    };

    int key[4];
    bool visited[4];
    int parent[4];

    for(int i = 0; i < n; i++) {
        key[i] = INT_MAX;
        visited[i] = false;
    }

    key[0] = 0;
    parent[0] = -1;

    for(int count = 0; count < n - 1; count++) {
        int min = INT_MAX, u;

        for(int i = 0; i < n; i++) {
            if(!visited[i] && key[i] < min) {
                min = key[i];
                u = i;
            }
        }

        visited[u] = true;

        for(int v = 0; v < n; v++) {
            if(graph[u][v] != 0 && !visited[v] && graph[u][v] < key[v]) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    cout << "Edges in MST:\n";
    for(int i = 1; i < n; i++) {
        cout << parent[i] << " - " << i << " = " << graph[i][parent[i]] << endl;
    }

    return 0;
}
