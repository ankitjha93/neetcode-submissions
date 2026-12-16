class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int l = 0;
        unordered_set<char> charSet;
        int res = 0;

        for (int r = 0; r < n; r++) {
            //  unordered_set<char> charSet;
            while (charSet.find(s[r]) != charSet.end()) {
                charSet.erase(s[l]);
                l++;
            }
            charSet.insert(s[r]);
            res = max(res, r - l + 1);
        }
        return res;
    }
};
