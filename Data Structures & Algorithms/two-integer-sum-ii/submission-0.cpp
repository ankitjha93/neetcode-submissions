class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0;
        int r = (int)numbers.size() - 1;

        while (l < r) {
            int sum = numbers[l] + numbers[r];

            if (sum == target) {
                return {l + 1, r + 1};  // 1-indexed, exits immediately
            } else if (sum < target) {
                l++;  // Sum too small, move left pointer right
            } else {
                r--;  // Sum too large, move right pointer left
            }
        }

        return {};
    }
};
