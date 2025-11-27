#include <iostream>
#include <vector>
using namespace std;

int minCostClimbingStairs(vector<int>& cost) {
    int len = cost.size();
    if (len == 1)
        return cost[0];
    // dp[i]表示从第i阶楼梯往上爬的最小花费
    int dp[len];
    dp[0] = cost[0];
    dp[1] = cost[1];

    for (int i = 2; i < len; i++)
        dp[i] = cost[i] + min(dp[i - 1], dp[i - 2]);
    return min(dp[len - 2], dp[len - 1]);
}

int main() {
    vector<int> cost = {1,100,1,1,1,100,1,1,100,1};
    cout << minCostClimbingStairs(cost) << endl;
}