#include <bits/stdc++.h>
using namespace std;

int val[1005], weight[1005];
int dp[1005][1005];

int knapsack(int i, int mx_weight)
{
    if (i < 0 || mx_weight <= 0)
        return 0;

    if (dp[i][mx_weight] != -1)
        return dp[i][mx_weight];

    if (weight[i] <= mx_weight)
    {
        int op1 = knapsack(i - 1, mx_weight - weight[i]) + val[i];
        int op2 = knapsack(i - 1, mx_weight);
        return dp[i][mx_weight] = max(op1, op2);
    }
    else
    {
        return dp[i][mx_weight] = knapsack(i - 1, mx_weight);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int N, W;
        cin >> N >> W;

        for (int i = 0; i < N; i++)
            cin >> weight[i];
        for (int i = 0; i < N; i++)
            cin >> val[i];

        for (int i = 0; i <= N; i++)
            for (int j = 0; j <= W; j++)
                dp[i][j] = -1;

        cout << knapsack(N - 1, W) << "\n";
    }

    return 0;
}
