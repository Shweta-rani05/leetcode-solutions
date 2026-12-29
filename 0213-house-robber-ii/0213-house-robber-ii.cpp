class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 1)
            return nums[0];

        vector<int> t(n + 1, 0);

        // case -1 (include first house and skip last house )

        for (int i = 1; i <= n - 1; i++) {
            int skip = t[i - 1];

            int take = nums[i-1] + ((i - 2 >= 0) ? t[i - 2] : 0);

            t[i] = max(skip, take);
        }
        int result1 = t[n - 1];

        t.assign(n+1,0);

        // case-2 (include 2 house and skip the last-1 house )

        for (int i = 1; i <= n-1; i++) {
            int skip = t[i - 1];

            int take = nums[i] + ((i - 2 >= 0) ? t[i - 2] : 0);

            t[i] = max(skip, take);
        }
        int result2 = t[n-1];

        return max(result1, result2);    
    }
};