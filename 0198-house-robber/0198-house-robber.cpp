class Solution { // Constant space -
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) {
            return nums[0];
        }

        int prevPrev  = 0;
        int prev = nums[0];

        for (int i = 2; i <= n; i++) {
            int skip = prev;
            int steal = nums[i - 1] + prevPrev;

            int temp = max(skip,steal);

            prevPrev = prev;
            prev = temp;
        }

        return prev;
    }
};