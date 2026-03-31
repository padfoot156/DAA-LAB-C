#include <iostream>
using namespace std;

int graph[4][4] = {
    {0,1,1,1},
    {1,0,1,0},
    {1,1,0,1},
    {1,0,1,0}
};

int color[4];

bool isSafe(int node, int c) {
    for(int i = 0; i < 4; i++) {
        if(graph[node][i] == 1 && color[i] == c)
            return false;
    }
    return true;
}

bool solve(int node) {
    if(node == 4)
        return true;

    for(int c = 1; c <= 3; c++) {
        if(isSafe(node, c)) {
            color[node] = c;

            if(solve(node+1))
                return true;

            color[node] = 0;
        }
    }

    return false;
}

int main() {
    for(int i = 0; i < 4; i++)
        color[i] = 0;

    if(solve(0)) {
        cout << "Coloring:\n";
        for(int i = 0; i < 4; i++)
            cout << "Node " << i << " -> Color " << color[i] << endl;
    } else {
        cout << "No solution";
    }

    return 0;
}
