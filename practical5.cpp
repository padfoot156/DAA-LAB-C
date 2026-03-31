#include <iostream>
using namespace std;

int main() {
    string X = "ABCBDAB";
    string Y = "BDCAB";

    int m = X.length();
    int n = Y.length();

    int dp[100][100];

    // Fill dp table
    for(int i = 0; i <= m; i++) {
        for(int j = 0; j <= n; j++) {
            if(i == 0 || j == 0)
                dp[i][j] = 0;
            else if(X[i-1] == Y[j-1])
                dp[i][j] = 1 + dp[i-1][j-1];
            else
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
        }
    }

    cout << "Length of LCS = " << dp[m][n] << endl;

    return 0;
}
