
class Solution {
public:

    vector<vector<string>> ans;
    vector<string> path;

    bool isPalindrome(string s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }

    void solve(string &s, int start) {

        // Base case
        if (start == s.length()) {
            ans.push_back(path);
            return;
        }

        // Try all possible substrings
        for (int i = start; i < s.length(); i++) {

            // Check palindrome
            if (isPalindrome(s, start, i)) {

                // Choose
                path.push_back(s.substr(start, i - start + 1));

                // Explore
                solve(s, i + 1);

                // Backtrack
                path.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        solve(s, 0);

        return ans;
    }
};
