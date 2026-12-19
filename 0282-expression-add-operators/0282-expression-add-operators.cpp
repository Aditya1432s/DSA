
class Solution {
public:
    vector<string> ans;

    void backtrack(string& num, int target,
                   int index, long long value,
                   long long lastOperand,
                   string expression) {

        // All digits have been used
        if (index == num.size()) {
            if (value == target) {
                ans.push_back(expression);
            }
            return;
        }

        long long currentNum = 0;

        // Try every possible next operand
        for (int i = index; i < num.size(); i++) {

            // Avoid leading zeros
            if (i > index && num[index] == '0') {
                break;
            }

            currentNum = currentNum * 10 +
                         (num[i] - '0');

            string part = num.substr(index, i - index + 1);

            // First operand: no operator
            if (index == 0) {
                backtrack(num, target, i + 1,
                          currentNum, currentNum,
                          part);
            }
            else {

                // Addition
                backtrack(num, target, i + 1,
                          value + currentNum,
                          currentNum,
                          expression + "+" + part);

                // Subtraction
                backtrack(num, target, i + 1,
                          value - currentNum,
                          -currentNum,
                          expression + "-" + part);

                // Multiplication
                backtrack(num, target, i + 1,
                          value - lastOperand +
                          lastOperand * currentNum,
                          lastOperand * currentNum,
                          expression + "*" + part);
            }
        }
    }

    vector<string> addOperators(string num, int target) {
        ans.clear();

        backtrack(num, target, 0, 0, 0, "");

        return ans;
    }
};
