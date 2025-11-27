#include <iostream>

int climbStairs(int n) {
    // dp[i]表示爬前i阶楼梯有多少种方法
    int dp[n + 1];
    dp[1] = 1;
    if (n == 1)
        return 1;
    dp[2] = 2;

    for (int i = 3; i <= n; i++)
        dp[i] = dp[i - 1] + dp[i - 2];
    return dp[n];
}

int main() {
    std::cout << climbStairs(1) << std::endl;
}