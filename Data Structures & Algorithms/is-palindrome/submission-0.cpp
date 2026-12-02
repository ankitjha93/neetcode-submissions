class Solution {
   public:
    bool isPalindrome(string s) {
        string t = "";
        for (char c : s) {
            if (isalnum(c)) {
                t += tolower(c);
            }
        }

        string u = t;

        reverse(u.begin(), u.end());

        return u == t;
    }
};
