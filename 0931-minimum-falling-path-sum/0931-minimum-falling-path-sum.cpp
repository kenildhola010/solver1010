class Solution {
public:
    int solve(vector<vector<int>>& v, vector<vector<int>>& dp,
              int row, int col) {

        int m = v.size();
        int n = v[0].size();

        // Invalid column
        if(col < 0 || col >= n) return 1e9;

        // Last row
        if(row == m-1) return v[row][col];

        // Memoization
        if(dp[row][col] != INT_MAX)
            return dp[row][col];

        int left = solve(v, dp, row+1, col-1);
        int down = solve(v, dp, row+1, col);
        int right = solve(v, dp, row+1, col+1);

        return dp[row][col] = v[row][col] + min({left, down, right});
    }

    int minFallingPathSum(vector<vector<int>>& v) {

        int m = v.size();
        int n = v[0].size();

        vector<vector<int>> dp(m, vector<int>(n, INT_MAX));

        int ans = INT_MAX;

        for(int j = 0; j < n; j++) {
            ans = min(ans, solve(v, dp, 0, j));
        }

        return ans;
    }
};