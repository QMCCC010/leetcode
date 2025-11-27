#include <iostream>
#include <vector>
using namespace std;

int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
    // dp[i][j]表示从原点到点[i][j]的路径数目
    int m = obstacleGrid.size();
    int n = obstacleGrid[0].size();
    vector<vector<int>> dp(m, vector<int>(n, 0));
    for (int i = 0; i < m; i++) {
        if (obstacleGrid[i][0])
            break;
        dp[i][0] = 1;
    }
    for (int i = 0; i < n; i++) {
        if (obstacleGrid[0][i])
            break;
        dp[0][i] = 1;
    }

    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            if (!obstacleGrid[i][j]) {
                if (obstacleGrid[i-1][j] && obstacleGrid[i][j-1])
                    continue;
                else if (obstacleGrid[i-1][j] && !obstacleGrid[i][j-1])
                    dp[i][j] = dp[i][j-1];
                else if (!obstacleGrid[i-1][j] && obstacleGrid[i][j-1])
                    dp[i][j] = dp[i-1][j];
                else
                    dp[i][j] = dp[i-1][j] + dp[i][j-1];
            }
        }
    }
    return dp[m-1][n-1];
}