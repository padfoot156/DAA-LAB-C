#include <iostream>
using namespace std;

int main() {
    int n = 3;

    float p[3] = {0.2, 0.5, 0.3};   // successful
    float q[4] = {0.1, 0.1, 0.1, 0.1}; // unsuccessful

    float cost[10][10];

    for(int i = 0; i <= n; i++) {
        cost[i][i] = q[i];
    }

    for(int length = 1; length <= n; length++) {
        for(int i = 0; i <= n - length; i++) {
            int j = i + length;

            cost[i][j] = 9999;

            float sum = 0;
            for(int k = i; k < j; k++)
                sum += p[k] + q[k];
            sum += q[j];

            for(int r = i; r < j; r++) {
                float c = cost[i][r] + cost[r+1][j] + sum;
                if(c < cost[i][j])
                    cost[i][j] = c;
            }
        }
    }

    cout << "Minimum Cost of OBST = " << cost[0][n] << endl;

    return 0;
}
