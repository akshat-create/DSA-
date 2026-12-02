
class Solution {
public:

    int fun(vector<int>& a, int n, int i, vector<int>& dp) {

        // Base case
        if(i >= n)
            return 0;

        // DP check
        if(dp[i] != -1)
            return dp[i];

        // Take
        int c1 = a[i] + fun(a, n, i + 2, dp);

        // Not Take
        int c2 = fun(a, n, i + 1, dp);

        return dp[i] = max(c1, c2);
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        vector<int> dp(n, -1);

        return fun(nums, n, 0, dp);
    }
};
