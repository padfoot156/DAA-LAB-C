#include <iostream>
using namespace std;

int graph[5][5] = {
    {0,1,1,0,1},
    {1,0,1,1,0},
    {1,1,0,1,0},
    {0,1,1,0,1},
    {1,0,0,1,0}
};

int path[5];

bool isSafe(int v, int pos) {
    if(graph[path[pos-1]][v] == 0)
        return false;

    for(int i = 0; i < pos; i++)
        if(path[i] == v)
            return false;

    return true;
}

bool hamCycle(int pos) {
    if(pos == 5) {
        if(graph[path[pos-1]][path[0]] == 1)
            return true;
        else
            return false;
    }

    for(int v = 1; v < 5; v++) {
        if(isSafe(v, pos)) {
            path[pos] = v;

            if(hamCycle(pos+1))
                return true;

            path[pos] = -1;
        }
    }

    return false;
}

int main() {
    for(int i = 0; i < 5; i++)
        path[i] = -1;

    path[0] = 0;

    if(hamCycle(1)) {
        cout << "Hamiltonian Cycle: ";
        for(int i = 0; i < 5; i++)
            cout << path[i] << " ";
        cout << path[0];
    } else {
        cout << "No solution";
    }

    return 0;
}
