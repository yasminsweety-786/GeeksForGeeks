class Solution {
public:
    int mod = 1e9 + 7;
    int n;
    vector<int> dp;
    vector<vector<int>> adjmat;

    int solve(int u, int v) {
        if (u == v)
            return 1;
        long long res = 0;
        for (auto it : adjmat[u]) {
            if (dp[it] != -1)
                res = (res + dp[it]) % mod;
            else
                res = (res + solve(it, v)) % mod;
        }
        return dp[u] = res;
    }

    int countPaths(vector<vector<int>>& adj, int u, int v) {
        n = adj.size();
        dp = vector<int>(n, -1);
        adjmat = adj;
        return solve(u, v);
    }
};