
class Solution {
public:
    vector<string> result;

    string mp[10] = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    void backtrack(string &digits, int index, string &current) {

        // Base case: all digits processed
        if (index == digits.size()) {
            result.push_back(current);
            return;
        }

        // Get letters for current digit
        string letters = mp[digits[index] - '0'];

        // Try every possible letter
        for (char ch : letters) {

            current.push_back(ch);

            backtrack(digits, index + 1, current);

            // Backtracking
            current.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty()) {
            return {};
        }

        string current = "";

        backtrack(digits, 0, current);

        return result;
    }
};
