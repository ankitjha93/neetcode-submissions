class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (nums.empty()) return 0;
        sort(nums.begin(), nums.end());
        int res = 1;
            int streak = 1;
        for (int i = 1; i < n; i++) {
            // int streak = 1;
            if (nums[i] == nums[i - 1])
                continue;
            else if (nums[i] == nums[i - 1] + 1)
                streak++;
            else
                streak = 1;

            res = max(res, streak);
        }

        return res;
    }
};
