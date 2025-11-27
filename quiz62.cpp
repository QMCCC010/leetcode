#include <iostream>
using namespace std;

int uniquePaths(int m, int n) {
    //dp[i][j]表示从原点走到[i][j]点的路径条数
    int dp[m][n];
    //第一行只有一条路径
    for (int i = 0; i < n; i++)
        dp[0][i] = 1;
    //第一列只有一条路径
    for (int i = 0; i < m; i++)
        dp[i][0] = 1;
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++)
            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
    }
    return dp[m - 1][n - 1];
}

int main() {
    cout << uniquePaths(3, 3) << endl;
}